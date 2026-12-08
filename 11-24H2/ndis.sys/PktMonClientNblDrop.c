/*
 * XREFs of PktMonClientNblDrop
 * Callers:
 *     ?ndisFilterIndicateReceiveNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisInvokeNextReceiveHandler@@YAXPEAU_NET_BUFFER_LIST@@KKKPEAU_NDIS_OBJECT_HEADER@@PEAXP6AX20KKK@Z@Z
 *     ?ndisMIndicateNetBufferListsToOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisMTopReceiveNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     NdisFIndicateReceiveNetBufferLists
 *     NdisFSendNetBufferLists
 *     NdisMIndicateReceiveNetBufferLists
 *     NdisMSendNetBufferListsComplete
 *     PktMonClientNblDropNdis
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

void __fastcall PktMonClientNblDrop(
        _PKTMON_COMPONENT_CONTEXT *a1,
        struct _NET_BUFFER_LIST *a2,
        int a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  void *CompHandle; // rdx
  __int16 v12; // [rsp+30h] [rbp-58h] BYREF
  int v13; // [rsp+32h] [rbp-56h]
  __int16 v14; // [rsp+36h] [rbp-52h]
  struct _NET_BUFFER_LIST *v15; // [rsp+38h] [rbp-50h]
  int v16; // [rsp+40h] [rbp-48h]
  int v17; // [rsp+44h] [rbp-44h]
  int v18; // [rsp+48h] [rbp-40h]
  int v19; // [rsp+4Ch] [rbp-3Ch]
  __int64 v20; // [rsp+50h] [rbp-38h]
  _WORD v21[2]; // [rsp+58h] [rbp-30h] BYREF
  int v22; // [rsp+5Ch] [rbp-2Ch]
  int v23; // [rsp+60h] [rbp-28h]

  v13 = 0;
  v14 = 0;
  v19 = 0;
  v21[1] = 0;
  if ( byte_140122870 && (*((_DWORD *)a1 + 14) & 2) != 0 && (a2->NblFlags & 0x8000) == 0 )
  {
    if ( ExAcquireRundownProtectionCacheAware(RunRefCacheAware) )
    {
      CompHandle = a1->CompHandle;
      v15 = a2;
      v12 = 40;
      v18 = a6;
      v21[0] = 12;
      v22 = a7;
      v23 = a8;
      v16 = 1;
      v17 = a3;
      v20 = 0LL;
      (*(void (__fastcall **)(_QWORD, void *, __int16 *, _WORD *, _QWORD))(*((_QWORD *)&xmmword_140122890 + 1) + 48LL))(
        xmmword_140122890,
        CompHandle,
        &v12,
        v21,
        0LL);
      ExReleaseRundownProtectionCacheAware(RunRefCacheAware);
    }
  }
}
