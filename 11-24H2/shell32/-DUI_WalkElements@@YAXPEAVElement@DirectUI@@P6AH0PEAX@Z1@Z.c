/*
 * XREFs of ?DUI_WalkElements@@YAXPEAVElement@DirectUI@@P6AH0PEAX@Z1@Z @ 0x180581880
 * Callers:
 *     ?_CompleteSetExpanded@CProgressDialogUI@@AEAAJH@Z @ 0x18037F73C (-_CompleteSetExpanded@CProgressDialogUI@@AEAAJH@Z.c)
 *     ?DUI_WalkElements@@YAXPEAVElement@DirectUI@@P6AH0PEAX@Z1@Z @ 0x180581880 (-DUI_WalkElements@@YAXPEAVElement@DirectUI@@P6AH0PEAX@Z1@Z.c)
 * Callees:
 *     ??1CValuePtr@@QEAA@XZ @ 0x1800ED8C4 (--1CValuePtr@@QEAA@XZ.c)
 *     ?DUI_WalkElements@@YAXPEAVElement@DirectUI@@P6AH0PEAX@Z1@Z @ 0x180581880 (-DUI_WalkElements@@YAXPEAVElement@DirectUI@@P6AH0PEAX@Z1@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall DUI_WalkElements(
        struct DirectUI::Element *a1,
        int (*a2)(struct DirectUI::Element *, void *),
        DirectUI::Value *a3)
{
  __int64 v5; // rdi
  _DWORD *Children; // rax
  _DWORD *v7; // rbx
  unsigned int v8; // eax
  __int64 v9; // rbp
  _DWORD *v10; // rcx
  DirectUI::Value *v11; // [rsp+50h] [rbp+18h] BYREF

  v11 = a3;
  v5 = 0LL;
  if ( ((unsigned int (__fastcall *)(struct DirectUI::Element *, _QWORD))a2)(a1, 0LL) )
  {
    v11 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(a1, &v11);
    v7 = Children;
    if ( Children )
    {
      v8 = *Children & 0xFFFFFFF;
      if ( v8 )
      {
        v9 = v8;
        do
        {
          if ( (*v7 & 0x10000000) != 0 )
            v10 = (_DWORD *)*((_QWORD *)v7 + 1);
          else
            v10 = v7 + 2;
          DUI_WalkElements(*(struct DirectUI::Element **)&v10[v5], a2, 0LL);
          v5 += 2LL;
          --v9;
        }
        while ( v9 );
      }
    }
    CValuePtr::~CValuePtr(&v11);
  }
}
