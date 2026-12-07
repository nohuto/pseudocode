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

void __fastcall Endpoint_Disable_Internal(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // di
  __int64 v5; // rcx
  char v6; // bp
  _DWORD **v7; // rdi
  _DWORD *v8; // rsi
  RECORDER_LOG v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rax
  unsigned int i; // r14d
  int v14; // [rsp+20h] [rbp-58h]

  v3 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ddql(
      *(PVOID *)(*(_QWORD *)a1 + 72LL),
      a2,
      a3,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 16) + 143LL),
      v14);
  }
  if ( ((*(_DWORD *)(a1 + 136) - 3) & 0xFFFFFFFB) == 0 )
  {
    v10 = 120LL * (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 16) + 44LL) - 1);
    v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 152LL) + 48LL);
    if ( *(_DWORD *)(v10 + v11 + 108) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v10 + v11 + 108));
    }
  }
  v5 = *(_QWORD *)a1;
  if ( (*(_DWORD *)(*(_QWORD *)a1 + 744LL) & 0x100000LL) != 0 )
  {
    v12 = *(_QWORD *)(a1 + 16);
    if ( *(_DWORD *)(v12 + 36) > 1u && *(_DWORD *)(v12 + 20) <= 1u && ((*(_DWORD *)(a1 + 136) - 3) & 0xFFFFFFFB) == 0 )
    {
      if ( *(_BYTE *)(a1 + 42) )
      {
        *(_BYTE *)(a1 + 42) = 0;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 1224), 0xFFFFFFFF) == 1 )
        {
          Controller_ClearHSIIWorkaround(v5);
        }
      }
    }
  }
  v6 = !*(_BYTE *)(a1 + 40) && !*(_BYTE *)(a1 + 1368) || v3;
  v7 = (_DWORD **)(a1 + 152);
  if ( *(_BYTE *)(a1 + 41) )
  {
    v8 = *v7;
    if ( *v7 )
    {
      for ( i = 1; i <= v8[2]; ++i )
      {
        TR_Disable_Internal(*(_QWORD *)&(*v7)[26 * i - 14], v6);
      }
    }
  }
  else
  {
    v8 = 0LL;
    TR_Disable_Internal(*(_QWORD *)(a1 + 96), v6);
  }
  if ( v6 )
  {
    if ( v8 )
    {
      XilEndpoint_FreeStreamContextArray((__int64)v8);
      if ( v8 == *(_DWORD **)(a1 + 144) )
      {
        ExFreePoolWithTag(v8, 'ICHX');
        *(_QWORD *)(a1 + 144) = 0LL;
      }
      *v7 = 0LL;
    }
    v9 = *(RECORDER_LOG *)(a1 + 88);
    if ( v9 )
    {
      if ( v9 != *(RECORDER_LOG *)(*(_QWORD *)a1 + 72LL) )
      {
        imp_WppRecorderLogDelete(WPP_GLOBAL_Control, v9);
      }
    }
    *(_QWORD *)(a1 + 88) = 0LL;
  }
}
