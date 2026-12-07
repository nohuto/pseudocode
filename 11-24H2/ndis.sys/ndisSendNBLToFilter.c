/*
 * XREFs of ?ndisSendNBLToFilter@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisFLoopbackNetBufferLists@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_BUFFER_LIST@@KKPEAPEAU2@@Z
 *     ?ndisInvokeNextSendHandler@@YAXPEAU_NET_BUFFER_LIST@@KKPEAU_NDIS_OBJECT_HEADER@@PEAXP6AX20KK@Z@Z
 *     ?ndisPcwEndCycleCounter@@YAXPEAUNDIS_PCW_CONTEXT@@K_K@Z
 *     ?ndisPcwStartCycleCounter@@YAXPEAUNDIS_PCW_CONTEXT@@K@Z
 */

void __fastcall ndisSendNBLToFilter(char *a1, struct _NET_BUFFER_LIST *a2, unsigned int a3, unsigned int a4)
{
  __int64 v5; // rcx
  unsigned int v8; // eax
  void **v9; // rdx
  char *v10; // rsi
  unsigned int v11; // edi
  KIRQL v12; // r12
  char v13; // r13
  void **v14; // r15
  void **v15; // rcx
  __int64 v16; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v17; // [rsp+38h] [rbp-40h]
  int v18; // [rsp+40h] [rbp-38h]
  struct _NET_BUFFER_LIST *v19; // [rsp+80h] [rbp+8h] BYREF

  v19 = a2;
  v5 = *((_QWORD *)a1 + 321);
  if ( *(_BYTE *)v5 == 5
    && (*(_DWORD *)(v5 + 56) & 0x8000) != 0
    && !*(_DWORD *)(v5 + 336)
    && (a1[91] && (*((_WORD *)a1 + 910) > 1u || a1[1999]) || (a4 & 2) != 0 || (*((_DWORD *)a1 + 30) & 0x4000) != 0) )
  {
    ndisFLoopbackNetBufferLists((struct _NDIS_FILTER_BLOCK *)v5, a2, a3, a4, &v19);
  }
  if ( v19 )
  {
    v8 = *((_DWORD *)a1 + 12);
    v9 = (void **)(a1 + 2552);
    v10 = (char *)*((_QWORD *)a1 + 319);
    LOBYTE(v11) = 0;
    v12 = 2;
    v13 = 0;
    v16 = 0LL;
    v17 = 0LL;
    v18 = -1;
    if ( v8 )
    {
      v15 = (void **)(a1 + 2552);
    }
    else
    {
      v14 = (void **)(a1 + 2552);
      if ( !*((_DWORD *)a1 + 20) )
      {
LABEL_10:
        if ( v10 == a1 )
        {
          v9 = v14;
          if ( (v11 & 0x80u) != 0 )
          {
            if ( (a4 & 1) == 0 )
            {
              v12 = KfRaiseIrql(2u);
              v13 = 1;
            }
            ndisPcwStartCycleCounter((struct NDIS_PCW_CONTEXT *)&v16, 7u);
            LOBYTE(v11) = BYTE4(v17);
            v9 = v14;
          }
        }
        ndisInvokeNextSendHandler(
          v19,
          a3,
          a4,
          *((struct _NDIS_OBJECT_HEADER **)a1 + 321),
          *v9,
          *((void (**)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int))a1 + 331));
        if ( v10 == a1 )
        {
          if ( (v11 & 0x80u) != 0 )
          {
            ndisPcwEndCycleCounter((struct NDIS_PCW_CONTEXT *)&v16, 7u, 20LL);
          }
          if ( v13 )
          {
            if ( v12 != 2 )
            {
              KeLowerIrql(v12);
            }
          }
        }
        return;
      }
      v15 = (void **)(a1 + 2552);
    }
    v11 = *((_DWORD *)a1 + 20);
    v14 = (void **)(a1 + 2552);
    v17 = __PAIR64__(v11, v8);
    v16 = *((_QWORD *)a1 + 5);
    if ( !v16 )
    {
      v14 = v15;
      LOBYTE(v11) = BYTE4(v17);
      v16 = *((_QWORD *)a1 + 5);
    }
    goto LABEL_10;
  }
}
