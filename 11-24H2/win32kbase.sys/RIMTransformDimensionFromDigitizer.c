/*
 * XREFs of RIMTransformDimensionFromDigitizer
 * Callers:
 *     <none>
 * Callees:
 *     ??0RIMLOCKExclusiveIfNeeded@@QEAA@PEAURIMLOCK@@@Z
 *     ??1RIMLOCKExclusiveIfNeeded@@QEAA@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMConvertPointCoordinates
 *     RIMTransformPointerDevicePointToPhysical
 */

void __fastcall RIMTransformDimensionFromDigitizer(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  int v8; // ecx
  int v9; // ecx
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // eax
  int v13; // ecx
  int v14; // eax
  int v15; // [rsp+20h] [rbp-48h]
  int v16; // [rsp+24h] [rbp-44h]
  __int128 v17; // [rsp+30h] [rbp-38h] BYREF
  __int128 v18; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int64 *v19; // [rsp+70h] [rbp+8h] BYREF

  if ( !a1 )
  {
    LODWORD(v19) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2296);
  }
  if ( (*(_DWORD *)(a1 + 256) & 0x80u) != 0 && *(_QWORD *)(a1 + 552) )
  {
    RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded(
      (RIMLOCKExclusiveIfNeeded *)&v19,
      (struct RIMLOCK *)(*(_QWORD *)(a1 + 392) + 104LL));
    if ( ((*(_DWORD *)(*(_QWORD *)(a1 + 552) + 224LL) - 2) & 0xFFFFFFFD) != 0 )
    {
      if ( a2 )
      {
        goto LABEL_10;
      }
    }
    else
    {
      if ( a2 )
      {
        v8 = *(_DWORD *)(a2 + 4);
        *(_DWORD *)(a2 + 4) = *(_DWORD *)a2;
        *(_DWORD *)a2 = v8;
LABEL_10:
        RIMTransformPointerDevicePointToPhysical(*(_QWORD *)(a1 + 552), *(_QWORD *)a2, (__int64)a3);
        goto LABEL_11;
      }
      v9 = a3[1];
      a3[1] = *a3;
      *a3 = v9;
    }
LABEL_11:
    v10 = *(_QWORD *)(a1 + 552);
    v11 = *(_QWORD *)a3;
    v17 = *(_OWORD *)(v10 + 160);
    v18 = *(_OWORD *)(v10 + 176);
    if ( (unsigned int)RIMConvertPointCoordinates(v11, (int *)&v18, (int *)&v17, (_QWORD *)a4, v17) )
    {
      v12 = *(_DWORD *)a4 - v15;
      if ( v12 < 0 )
      {
        v12 = v15 - *(_DWORD *)a4;
      }
      v13 = v16 - *(_DWORD *)(a4 + 4);
      *(_DWORD *)a4 = v12;
      v14 = -v13;
      if ( v13 > 0 )
      {
        v14 = v13;
      }
      *(_DWORD *)(a4 + 4) = v14;
    }
    else
    {
      *(_QWORD *)a4 = 0LL;
    }
    RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded(&v19);
  }
}
