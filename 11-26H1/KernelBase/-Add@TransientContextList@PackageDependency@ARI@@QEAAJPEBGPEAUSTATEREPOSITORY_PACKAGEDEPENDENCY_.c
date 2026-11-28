/*
 * XREFs of ?Add@TransientContextList@PackageDependency@ARI@@QEAAJPEBGPEAUSTATEREPOSITORY_PACKAGEDEPENDENCY_TRANSIENT_CONTEXT__@@@Z @ 0x1800E5C2C
 * Callers:
 *     TryCreatePackageDependency2 @ 0x1800E59A0 (TryCreatePackageDependency2.c)
 * Callees:
 *     ?GetHeap@ReservedForLocalUse@@YAPEAXXZ @ 0x180042220 (-GetHeap@ReservedForLocalUse@@YAPEAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetId@TransientContext@PackageDependency@ARI@@QEAAJPEBG@Z @ 0x1800E5CFC (-SetId@TransientContext@PackageDependency@ARI@@QEAAJPEBG@Z.c)
 *     ?Add@TransientContextList@PackageDependency@ARI@@QEAAJPEAVTransientContext@23@@Z @ 0x1800E5DE0 (-Add@TransientContextList@PackageDependency@ARI@@QEAAJPEAVTransientContext@23@@Z.c)
 *     ??_GTransientContext@PackageDependency@ARI@@QEAAPEAXI@Z @ 0x18014F6D4 (--_GTransientContext@PackageDependency@ARI@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall ARI::PackageDependency::TransientContextList::Add(
        ARI::PackageDependency::TransientContextList *this,
        const unsigned __int16 *a2,
        struct STATEREPOSITORY_PACKAGEDEPENDENCY_TRANSIENT_CONTEXT__ *a3)
{
  ARI::PackageDependency::TransientContextList *v3; // rbp
  PVOID Heap; // rax
  struct ARI::PackageDependency::TransientContext *v7; // rax
  struct ARI::PackageDependency::TransientContext *v8; // rbx
  int v9; // eax
  unsigned int v10; // edi
  __int64 v12; // rdx
  unsigned int v13; // edx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = qword_1803AFA30;
  Heap = ReservedForLocalUse::GetHeap(this);
  v7 = (struct ARI::PackageDependency::TransientContext *)RtlAllocateHeap(Heap, 0, 0x10uLL);
  v8 = v7;
  if ( v7 )
  {
    *(_QWORD *)v7 = 0LL;
    *((_QWORD *)v7 + 1) = 0LL;
    v9 = ARI::PackageDependency::TransientContext::SetId(v7, a2);
    v10 = v9;
    if ( v9 < 0 )
    {
      v12 = 119LL;
    }
    else
    {
      *((_QWORD *)v8 + 1) = a3;
      v9 = ARI::PackageDependency::TransientContextList::Add(v3, v8);
      v10 = v9;
      if ( v9 >= 0 )
        return 0LL;
      v12 = 121LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackageDependencyTransientContext.hpp",
      (const char *)(unsigned int)v9);
    ARI::PackageDependency::TransientContext::`scalar deleting destructor'(v8, v13);
    return v10;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x76,
      (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackageDependencyTransientContext.hpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
