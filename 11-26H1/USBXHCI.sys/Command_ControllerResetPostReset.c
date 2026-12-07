/*
 * XREFs of Command_ControllerResetPostReset
 * Callers:
 *     Controller_InternalReset
 * Callees:
 *     _guard_dispatch_icall
 *     Command_Initialize
 *     Command_ProcessCrbCompletion
 *     DynamicLock_Acquire
 *     DynamicLock_Release
 *     Etw_CommandCompleteError
 *     WPP_RECORDER_SF_qL
 */

void __fastcall Command_ControllerResetPostReset(__int64 a1)
{
  __int64 v2; // rcx
  char **v3; // rcx
  char *v4; // rax
  char *v5; // rdx
  char *v6; // rdx
  char **v7; // rcx
  char *v8; // rax
  char *v9; // rdx
  char *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rax
  char *v14; // rcx
  __int64 v15; // [rsp+30h] [rbp-20h]
  char v16[8]; // [rsp+40h] [rbp-10h] BYREF
  char *v17; // [rsp+48h] [rbp-8h]

  v2 = *(_QWORD *)(a1 + 112);
  v17 = v16;
  *(_QWORD *)v16 = v16;
  DynamicLock_Acquire(v2);
  v3 = (char **)(a1 + 80);
  while ( 1 )
  {
    v4 = *v3;
    if ( *v3 == (char *)v3 )
    {
      break;
    }
    if ( *((char ***)v4 + 1) != v3
      || (v5 = *(char **)v4, *(char **)(*(_QWORD *)v4 + 8LL) != v4)
      || (*v3 = v5, *((_QWORD *)v5 + 1) = v3, v6 = v17, *(char **)v17 != v16) )
    {
LABEL_20:
      __fastfail(3u);
    }
    *((_QWORD *)v4 + 1) = v17;
    *(_QWORD *)v4 = v16;
    *(_QWORD *)v6 = v4;
    v17 = v4;
  }
  v7 = (char **)(a1 + 96);
  while ( 1 )
  {
    v8 = *v7;
    if ( *v7 == (char *)v7 )
    {
      break;
    }
    if ( *((char ***)v8 + 1) != v7 )
    {
      goto LABEL_20;
    }
    v9 = *(char **)v8;
    if ( *(char **)(*(_QWORD *)v8 + 8LL) != v8 )
    {
      goto LABEL_20;
    }
    *v7 = v9;
    *((_QWORD *)v9 + 1) = v7;
    v10 = v17;
    if ( *(char **)v17 != v16 )
    {
      goto LABEL_20;
    }
    *((_QWORD *)v8 + 1) = v17;
    *(_QWORD *)v8 = v16;
    *(_QWORD *)v10 = v8;
    v17 = v8;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01033 + 2560))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 24),
    0LL);
  v11 = *(_QWORD *)(a1 + 112);
  *(_DWORD *)(a1 + 36) = 4;
  DynamicLock_Release(v11);
  while ( 1 )
  {
    v12 = *(_QWORD *)v16;
    if ( *(char **)v16 == v16 )
    {
      break;
    }
    if ( *(char **)(*(_QWORD *)v16 + 8LL) != v16 )
    {
      goto LABEL_20;
    }
    v13 = **(_QWORD **)v16;
    if ( *(_QWORD *)(**(_QWORD **)v16 + 8LL) != *(_QWORD *)v16 )
    {
      goto LABEL_20;
    }
    v14 = v16;
    *(_QWORD *)v16 = **(_QWORD **)v16;
    *(_QWORD *)(v13 + 8) = v16;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v15) = (unsigned __int8)HIBYTE(*(_WORD *)(v12 + 36)) >> 2;
      WPP_RECORDER_SF_qL(
        *(PVOID *)(a1 + 16),
        4u,
        7u,
        0x3Bu,
        (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids,
        v12,
        v15);
    }
    Etw_CommandCompleteError((__int64)v14, a1, v12, 3);
    Command_ProcessCrbCompletion(v12, 3LL, 0LL);
  }
  Command_Initialize(a1);
}
