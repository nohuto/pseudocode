/*
 * XREFs of ListTableIteratorNext
 * Callers:
 *     ListTableBegin
 *     RIMCmActiveContactsBeginNoButton
 *     RIMCmActiveContactsNext
 *     rimProcessMissingPointerDeviceContacts
 * Callees:
 *     ListTableEnd
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 *__fastcall ListTableIteratorNext(__int64 *a1, __int64 a2)
{
  __int64 *v4; // rax
  __int64 v5; // r9
  __int64 v6; // rcx
  __int64 i; // r8
  unsigned int v8; // edx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // xmm1_8
  char v13[40]; // [rsp+20h] [rbp-28h] BYREF

  if ( !*(_QWORD *)a2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 81);
  }
  if ( *(_DWORD *)(a2 + 8) >= *(_DWORD *)(*(_QWORD *)a2 + 8LL) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 82);
  }
  v4 = *(__int64 **)(a2 + 16);
  *(_OWORD *)a1 = *(_OWORD *)a2;
  v5 = *a1;
  v6 = *v4;
  for ( i = *(_QWORD *)*a1; ; v6 = *(_QWORD *)(i + 16 * v9) )
  {
    v8 = *((_DWORD *)a1 + 2);
    a1[2] = v6;
    if ( v6 != i + 16LL * v8 )
    {
      break;
    }
    v9 = v8 + 1;
    *((_DWORD *)a1 + 2) = v9;
    if ( (unsigned int)v9 >= *(_DWORD *)(v5 + 8) )
    {
      if ( (_DWORD)v9 != *(_DWORD *)(v5 + 8) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 99);
      }
      v10 = ListTableEnd((__int64)v13, *a1);
      v11 = *(_QWORD *)(v10 + 16);
      *(_OWORD *)a1 = *(_OWORD *)v10;
      a1[2] = v11;
      return a1;
    }
  }
  return a1;
}
