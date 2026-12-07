/*
 * XREFs of RIMSetContactBoundary
 * Callers:
 *     RIMAddSimulatedPointerDeviceData
 *     RIMApplyTransforms
 * Callees:
 *     _guard_dispatch_icall
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMTransformPhysicalPointToScreen
 *     RIMTransformPointerDevicePointToPhysical
 */

__int64 __fastcall RIMSetContactBoundary(__int64 a1, _DWORD *a2, __int64 a3, unsigned int a4, unsigned int a5)
{
  int v8; // esi
  unsigned int v9; // r14d
  int (*v10)(void); // rax
  void (__fastcall *v11)(__int64 *, __int64 *); // rax
  int v12; // edx
  int v13; // eax
  int v14; // ecx
  int v15; // r8d
  __int64 v17; // [rsp+60h] [rbp+40h] BYREF
  __int64 v18; // [rsp+68h] [rbp+48h] BYREF
  __int64 v19; // [rsp+70h] [rbp+50h] BYREF
  int v20; // [rsp+78h] [rbp+58h]

  v19 = a3;
  v8 = 0;
  if ( !a2 )
  {
    v20 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1695);
    LODWORD(a3) = v19;
  }
  if ( !a1 )
  {
    v20 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1696);
    LODWORD(a3) = v19;
  }
  v9 = a5;
  LODWORD(v17) = a3 - (a4 >> 1);
  LODWORD(v18) = a3 + (a4 >> 1);
  HIDWORD(v17) = HIDWORD(v19) - (a5 >> 1);
  HIDWORD(v18) = HIDWORD(v19) + (a5 >> 1);
  if ( (*(_DWORD *)(a1 + 368) & 8) != 0 && *(_DWORD *)(a1 + 364) == 1 )
  {
    v10 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 4640LL);
    if ( v10 )
    {
      if ( v10() >= 0 )
      {
        v11 = *(void (__fastcall **)(__int64 *, __int64 *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 4648LL);
        if ( v11 )
        {
          v11(&v17, &v18);
        }
      }
    }
  }
  else
  {
    RIMTransformPointerDevicePointToPhysical(a1, v17, (__int64)&v19);
    v8 = RIMTransformPhysicalPointToScreen(a1, &v19, (__int64)&v17);
    if ( v8 < 0 )
    {
      return (unsigned int)v8;
    }
    RIMTransformPointerDevicePointToPhysical(a1, v18, (__int64)&v19);
    v8 = RIMTransformPhysicalPointToScreen(a1, &v19, (__int64)&v18);
    if ( v8 < 0 )
    {
      return (unsigned int)v8;
    }
  }
  v12 = v17;
  v13 = v18;
  v14 = HIDWORD(v17);
  v15 = HIDWORD(v18);
  *a2 = v17;
  a2[2] = v13;
  a2[1] = v14;
  a2[3] = v15;
  if ( v12 == v13 && a4 )
  {
    a2[2] = v12 + 1;
  }
  if ( v14 == v15 && v9 )
  {
    a2[3] = v14 + 1;
  }
  return (unsigned int)v8;
}
