/*
 * XREFs of ?ndisFakeFilterSendHandler@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisInvokeNextSendCompleteHandler@@YAXPEAU_NET_BUFFER_LIST@@KPEAU_NDIS_OBJECT_HEADER@@1PEAXP6AX20K@Z@Z
 *     ?ndisIsNblContextVeriferEnabled@@YA_NPEAU_NDIS_OBJECT_HEADER@@@Z
 *     ?ndisRemoveNblContextTerminator@@YAXPEAU_NET_BUFFER_LIST@@PEAU_NDIS_OBJECT_HEADER@@@Z
 *     PktMonClientNblDropNdis
 */

void __fastcall ndisFakeFilterSendHandler(
        struct _NDIS_OBJECT_HEADER *a1,
        struct _NET_BUFFER_LIST *a2,
        __int64 a3,
        char a4)
{
  struct _NET_BUFFER_LIST *i; // rcx
  unsigned int v8; // esi
  __int64 v9; // r8
  struct _NDIS_OBJECT_HEADER *v10; // r9
  void *v11; // rax
  void (*v12)(void *, struct _NET_BUFFER_LIST *, unsigned int); // rcx

  if ( byte_140122870 && (*(_DWORD *)&a1[210] & 2) != 0 )
  {
    PktMonClientNblDropNdis((__int64)&a1[196], (__int64)a2, a3, 2LL, *(_DWORD *)&a1[24], -536866815);
  }
  for ( i = a2; i; i = (struct _NET_BUFFER_LIST *)i->Link.Alignment )
  {
    i->Status = (int)a1[24];
  }
  v8 = a4 & 1;
  if ( ndisIsNblContextVeriferEnabled(a1) )
  {
    ndisRemoveNblContextTerminator((ULONG_PTR)a2, a1);
  }
  v9 = *(_QWORD *)&a1[28].Type;
  if ( v9 )
  {
    v10 = *(struct _NDIS_OBJECT_HEADER **)(v9 + 488);
    v11 = *(void **)(v9 + 472);
    v12 = *(void (**)(void *, struct _NET_BUFFER_LIST *, unsigned int))(v9 + 464);
  }
  else
  {
    v9 = *(_QWORD *)&a1[8].Type;
    v10 = *(struct _NDIS_OBJECT_HEADER **)(v9 + 2592);
    v11 = *(void **)(v9 + 2576);
    v12 = *(void (**)(void *, struct _NET_BUFFER_LIST *, unsigned int))(v9 + 2616);
  }
  ndisInvokeNextSendCompleteHandler(a2, v8, (struct _NDIS_FILTER_BLOCK *)v9, v10, v11, v12);
}
