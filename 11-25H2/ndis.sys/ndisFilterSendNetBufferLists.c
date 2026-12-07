/*
 * XREFs of ?ndisFilterSendNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisFLoopbackNetBufferLists@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_BUFFER_LIST@@KKPEAPEAU2@@Z
 *     ?ndisInvokeNextSendHandler@@YAXPEAU_NET_BUFFER_LIST@@KKPEAU_NDIS_OBJECT_HEADER@@PEAXP6AX20KK@Z@Z
 *     ?NdisLastNblInNblChain@@YAPEAU_NET_BUFFER_LIST@@PEAU1@@Z
 */

void __fastcall ndisFilterSendNetBufferLists(void *a1, struct _NET_BUFFER_LIST *a2, unsigned int a3, unsigned int a4)
{
  __int64 v4; // rax
  __int64 v6; // r8
  __int64 v8; // rcx
  __int64 v10; // rbx
  int v11; // edi
  struct _NET_BUFFER_LIST *v12; // rax
  struct _NET_BUFFER_LIST *v13; // rcx
  struct _NET_BUFFER_LIST *NblInNblChain; // rax
  struct _NET_BUFFER_LIST *v15; // [rsp+40h] [rbp+8h] BYREF

  v15 = a2;
  v6 = *((_QWORD *)a1 + 4);
  v8 = *((_QWORD *)a1 + 57);
  if ( *(_BYTE *)v8 == 5 )
  {
    v4 = *(unsigned int *)(v8 + 56);
    if ( (v4 & 0x8000) != 0 && !*(_DWORD *)(v8 + 336) )
    {
      if ( *(_BYTE *)(v6 + 91) && (*(_WORD *)(v6 + 1820) > 1u || *(_BYTE *)(v6 + 1999))
        || (a4 & 2) != 0
        || (v4 = *(unsigned int *)(v6 + 120), (v4 & 0x4000) != 0) )
      {
        ndisFLoopbackNetBufferLists((struct _NDIS_FILTER_BLOCK *)v8, a2, a3, a4, &v15);
      }
    }
  }
  if ( v15 )
  {
    LODWORD(v4) = KeGetPcr()->Prcb.Number;
    v10 = *((_QWORD *)a1 + 53) + 96 * v4;
    if ( (a4 & 1) == 0 && KeGetCurrentIrql() != 2 || !*(_BYTE *)(v10 + 16) )
    {
      ndisInvokeNextSendHandler(
        v15,
        a3,
        a4,
        *((struct _NDIS_OBJECT_HEADER **)a1 + 57),
        *((void **)a1 + 55),
        *((void (**)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int))a1 + 54));
      return;
    }
    v11 = a4 | 1;
    if ( *(_QWORD *)v10 )
    {
      v13 = *(struct _NET_BUFFER_LIST **)(v10 + 8);
      if ( a3 == v13->Status && v11 == v13->ChildRefCount && (v11 & 0x34) == 0 )
      {
        NblInNblChain = NdisLastNblInNblChain(v13);
        NblInNblChain->Link.Alignment = (unsigned __int64)v15;
        return;
      }
      v12 = v15;
      v13->Scratch = v15;
    }
    else
    {
      v12 = v15;
      *(_QWORD *)v10 = v15;
    }
    *(_QWORD *)(v10 + 8) = v12;
    v12->Scratch = 0LL;
    v12->ChildRefCount = v11;
    v12->Status = a3;
  }
}
