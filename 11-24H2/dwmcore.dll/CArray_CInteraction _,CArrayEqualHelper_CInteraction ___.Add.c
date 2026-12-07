/*
 * XREFs of ?Add@?$CArray@PEAVCInteraction@@V?$CArrayEqualHelper@PEAVCInteraction@@@@@@QEAAHAEBQEAVCInteraction@@@Z
 * Callers:
 *     ?UpdateDefaultInteractionForCurrentMC@CInteraction@@QEAAX_N@Z
 * Callees:
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Realloc@DefaultHeap@@SAPEAXPEAX_K@Z
 */

__int64 __fastcall CArray<CInteraction *,CArrayEqualHelper<CInteraction *>>::Add(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  unsigned int v4; // esi
  int v5; // ebp
  int v6; // ebx
  char *v7; // rax
  char *v8; // rdx

  v2 = dword_18044DDE0;
  v4 = 1;
  v5 = dword_18044DDE0 + 1;
  if ( dword_18044DDE0 + 1 <= 0 )
  {
    return 0;
  }
  if ( dword_18044DDE0 == dword_18044DDE4 )
  {
    if ( dword_18044DDE0 <= 0x3FFFFFFF && (unsigned __int64)dword_18044DDE0 <= 0xFFFFFFFFFFFFFFFLL )
    {
      v6 = 2;
      if ( dword_18044DDE4 >= 2 )
      {
        v6 = dword_18044DDE0 + (dword_18044DDE0 >> 1);
      }
      v7 = (char *)(dword_18044DDE0
                  ? DefaultHeap::Realloc(CInteraction::s_DefaultStateLockedInteractions, 8LL * v6)
                  : DefaultHeap::AllocClear(8LL * v6));
      if ( v7 )
      {
        dword_18044DDE4 = v6;
        CInteraction::s_DefaultStateLockedInteractions = v7;
        goto LABEL_11;
      }
    }
    return 0;
  }
  v7 = (char *)CInteraction::s_DefaultStateLockedInteractions;
LABEL_11:
  v8 = &v7[8 * v2];
  dword_18044DDE0 = v5;
  if ( v8 )
  {
    *(_QWORD *)v8 = *a2;
  }
  return v4;
}
