/*
 * XREFs of ?ndisIndicateSortedNetBufferLists@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 * Callers:
 *     ?ndisFilterIndicateReceiveNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisInvokeNextReceiveHandler@@YAXPEAU_NET_BUFFER_LIST@@KKKPEAU_NDIS_OBJECT_HEADER@@PEAXP6AX20KKK@Z@Z
 *     ?ndisMDispatchReceiveNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisMDispatchReceiveNetBufferListsWithLock@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisMIndicateReceiveNblsWithThrottling@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ndisDoPeriodicReceivesIndication
 *     NdisFIndicateReceiveNetBufferLists
 *     NdisMIndicateReceiveNetBufferLists
 * Callees:
 *     ?ndisMIndicateNetBufferListsToOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_BUFFER_LIST@@KKK@Z
 */

void __fastcall ndisIndicateSortedNetBufferLists(struct _NDIS_NBL_RCV_TRACKER *a1)
{
  unsigned int v2; // r15d
  unsigned int v3; // r13d
  unsigned int v4; // esi
  int v5; // r14d
  unsigned int j; // ebx
  __int64 v7; // rdx
  struct _NDIS_OPEN_BLOCK *i; // rbx
  __int64 v9; // rbp
  __int64 v10; // rcx
  __int64 v11; // rax
  struct _NET_BUFFER_LIST *v12; // rdx

  v2 = *((_DWORD *)a1 + 4);
  v3 = *((_DWORD *)a1 + 10);
  v4 = *((_DWORD *)a1 + 172);
  v5 = *(_DWORD *)(*(_QWORD *)a1 + 2244LL);
  if ( v5 )
  {
    for ( i = *(struct _NDIS_OPEN_BLOCK **)(*((_QWORD *)a1 + 1) + 16LL); i; i = i->FilterNextOpen )
    {
      if ( (i->OpenFlags & 4) != 0 )
      {
        v9 = 0LL;
        do
        {
          v10 = (unsigned int)v9;
          v11 = 5 * v9;
          v9 = (unsigned int)(v9 + 1);
          v12 = (struct _NET_BUFFER_LIST *)*((_QWORD *)a1 + v11 + 8);
          if ( v12 && *((struct _NDIS_OPEN_BLOCK **)a1 + v11 + 7) != i )
          {
            ndisMIndicateNetBufferListsToOpen(i, v12, v3, *((_DWORD *)a1 + 10 * v10 + 20), v2 | 2);
          }
        }
        while ( (unsigned int)v9 <= v4 );
        if ( !--v5 )
        {
          break;
        }
      }
    }
  }
  for ( j = 1; j <= v4; ++j )
  {
    v7 = j;
    ndisMIndicateNetBufferListsToOpen(
      *((struct _NDIS_OPEN_BLOCK **)a1 + 5 * v7 + 7),
      *((struct _NET_BUFFER_LIST **)a1 + 5 * v7 + 8),
      v3,
      *((_DWORD *)a1 + 10 * v7 + 20),
      v2);
  }
}
