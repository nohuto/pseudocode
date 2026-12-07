/*
 * XREFs of ACPIDevicePowerProcessPhase5SystemSubPhase4
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDeviceCompleteGenericPhase
 *     AMLIAsyncEvalObject
 *     AMLIDereferenceHandleEx
 *     AMLIGetNamedChild
 *     AMLIGetParent
 *     WPP_RECORDER_SF_qqss
 */

__int64 __fastcall ACPIDevicePowerProcessPhase5SystemSubPhase4(__int64 a1)
{
  _QWORD *v1; // rbx
  int v2; // edi
  char v3; // r8
  const char *v4; // rax
  const char *v6; // rdx
  __int64 *v7; // rbx
  __int64 *v8; // r15
  int v9; // ebx
  __int64 result; // rax
  __int64 v11; // rcx
  __int64 *v12; // r14
  int v13; // edi
  int v14; // edi
  int v15; // edi
  int v16; // edi
  __int128 v17; // [rsp+50h] [rbp-30h] BYREF
  __int128 v18; // [rsp+60h] [rbp-20h]
  __int64 v19; // [rsp+70h] [rbp-10h]

  v1 = *(_QWORD **)(a1 + 40);
  v2 = *(_DWORD *)(a1 + 104);
  v19 = 0LL;
  v3 = 0;
  v4 = byte_140073290;
  v6 = byte_140073290;
  v17 = 0LL;
  v18 = 0LL;
  if ( v1 )
  {
    v11 = v1[1];
    v3 = (char)v1;
    if ( (v11 & 0x200000000000LL) != 0 )
    {
      v4 = (const char *)v1[76];
      if ( (v11 & 0x400000000000LL) != 0 )
      {
        v6 = (const char *)v1[77];
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xAu,
      0x57u,
      (GUID *)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
      a1,
      v3,
      v4,
      v6);
  }
  *(_DWORD *)(a1 + 212) = 7;
  v19 = 0LL;
  v17 = 0LL;
  WORD1(v17) = 1;
  v18 = 0LL;
  v7 = (__int64 *)AMLIGetParent(v1[95]);
  v8 = AMLIGetNamedChild(v7, 1598640991);
  AMLIDereferenceHandleEx((volatile signed __int32 *)v7);
  if ( !v8 || (v12 = AMLIGetNamedChild(v8, 1414746975), AMLIDereferenceHandleEx((volatile signed __int32 *)v8), !v12) )
  {
    v9 = 0;
LABEL_6:
    ACPIDeviceCompleteGenericPhase(0LL, v9, 0LL, a1);
    return 0LL;
  }
  v13 = v2 - 1;
  if ( v13 )
  {
    v14 = v13 - 1;
    if ( v14 && (v15 = v14 - 1) != 0 && (v16 = v15 - 1) != 0 )
    {
      if ( v16 == 1 )
      {
        *(_QWORD *)&v18 = 4LL;
      }
      else
      {
        *(_QWORD *)&v18 = 0LL;
      }
    }
    else
    {
      *(_QWORD *)&v18 = 3LL;
    }
  }
  else
  {
    *(_QWORD *)&v18 = 1LL;
  }
  v9 = AMLIAsyncEvalObject(v12, 0LL, 1, (__int64)&v17, ACPIDeviceCompleteGenericPhase, a1);
  AMLIDereferenceHandleEx((volatile signed __int32 *)v12);
  result = 259LL;
  if ( v9 != 259 )
  {
    goto LABEL_6;
  }
  return result;
}
