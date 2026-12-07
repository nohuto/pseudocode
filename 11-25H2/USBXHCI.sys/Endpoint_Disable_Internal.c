/*
 * XREFs of Endpoint_Disable_Internal
 * Callers:
 *     Endpoint_Disable
 *     Endpoint_Enable
 * Callees:
 *     Controller_ClearHSIIWorkaround
 *     TR_Disable_Internal
 *     WPP_RECORDER_SF_ddql
 *     XilEndpoint_FreeStreamContextArray
 */

void __fastcall Endpoint_Disable_Internal(_DWORD *a1, __int64 a2, __int64 a3)
{
  char v3; // si
  _DWORD *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rdi
  RECORDER_LOG v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rax
  unsigned int i; // ebp
  int v12; // [rsp+20h] [rbp-38h]

  v3 = a2;
  v5 = a1 + 4;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ddql(*(PVOID *)(*(_QWORD *)a1 + 72LL), a2, a3, *(unsigned __int8 *)(*(_QWORD *)v5 + 143LL), v12);
  }
  if ( ((a1[34] - 3) & 0xFFFFFFFB) == 0 )
  {
    v9 = 120LL * (unsigned int)(*(_DWORD *)(*(_QWORD *)v5 + 44LL) - 1);
    v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 152LL) + 48LL);
    if ( *(_DWORD *)(v9 + v10 + 108) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v9 + v10 + 108));
    }
  }
  v6 = *(_QWORD *)a1;
  if ( (*(_QWORD *)(*(_QWORD *)a1 + 744LL) & 0x100000LL) != 0
    && *(_DWORD *)(*(_QWORD *)v5 + 36LL) > 1u
    && *(_DWORD *)(*(_QWORD *)v5 + 20LL) <= 1u
    && ((a1[34] - 3) & 0xFFFFFFFB) == 0 )
  {
    if ( *((_BYTE *)a1 + 42) )
    {
      *((_BYTE *)a1 + 42) = 0;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 1224), 0xFFFFFFFF) == 1 )
      {
        Controller_ClearHSIIWorkaround(v6);
      }
    }
  }
  if ( !*((_BYTE *)a1 + 40) && !*((_BYTE *)a1 + 1368) || v3 )
  {
    v3 = 1;
  }
  if ( *((_BYTE *)a1 + 41) )
  {
    v7 = *((_QWORD *)a1 + 19);
    if ( v7 )
    {
      for ( i = 1; i <= *(_DWORD *)(v7 + 8); ++i )
      {
        TR_Disable_Internal(*(_QWORD *)(104LL * (i - 1) + *((_QWORD *)a1 + 19) + 48), v3);
      }
    }
  }
  else
  {
    v7 = 0LL;
    TR_Disable_Internal(*((_QWORD *)a1 + 12), v3);
  }
  if ( v3 )
  {
    if ( v7 )
    {
      XilEndpoint_FreeStreamContextArray((__int64 *)v7);
      if ( v7 == *((_QWORD *)a1 + 18) )
      {
        ExFreePoolWithTag((PVOID)v7, 'ICHX');
        *((_QWORD *)a1 + 18) = 0LL;
      }
      *((_QWORD *)a1 + 19) = 0LL;
    }
    v8 = (RECORDER_LOG)*((_QWORD *)a1 + 11);
    if ( v8 )
    {
      if ( v8 != *(RECORDER_LOG *)(*(_QWORD *)a1 + 72LL) )
      {
        imp_WppRecorderLogDelete(WPP_GLOBAL_Control, v8);
      }
    }
    *((_QWORD *)a1 + 11) = 0LL;
  }
}
