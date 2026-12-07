/*
 * XREFs of ?WMsgNotifyHandler@@YAHKKPEBGPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     memset_0
 *     WPP_SF_d
 *     WPP_SF_llS
 */

__int64 __fastcall WMsgNotifyHandler(int a1, __int64 a2, char *a3, struct _RPC_ASYNC_STATE *a4, int *a5)
{
  int v6; // esi
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  int v10; // [rsp+38h] [rbp-20h]
  int v11; // [rsp+3Ch] [rbp-1Ch]
  __int64 v12; // [rsp+40h] [rbp-18h]

  v6 = a2;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_llS(*((_QWORD *)WPP_GLOBAL_Control + 2), a2, (__int64)a3, a1, a2, a3);
  }
  v9 = 0LL;
  v12 = 0LL;
  *a5 = 0;
  if ( a1 == 2 )
  {
    memset_0(word_1400E3DD8, 0, sizeof(word_1400E3DD8));
    StringCchCopyW((char *)word_1400E3DD8, 520LL, a3);
    v11 = 0;
    goto LABEL_13;
  }
  if ( a1 == 4 )
  {
    memset_0(word_1400E3DD8, 0, sizeof(word_1400E3DD8));
    StringCchCopyW((char *)word_1400E3DD8, 520LL, a3);
    v11 = 1;
LABEL_13:
    v10 = v6;
    WlStateMachineSetSignal(8u, (struct _StateMachineSignalData *)&v9);
    return 1LL;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x62u, (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids, a1);
  }
  return 1LL;
}
