/*
 * XREFs of ?Add@TransientContextList@PackageDependency@ARI@@QEAAJPEAVTransientContext@23@@Z @ 0x1800E5DE0
 * Callers:
 *     ?Add@TransientContextList@PackageDependency@ARI@@QEAAJPEBGPEAUSTATEREPOSITORY_PACKAGEDEPENDENCY_TRANSIENT_CONTEXT__@@@Z @ 0x1800E5C2C (-Add@TransientContextList@PackageDependency@ARI@@QEAAJPEBGPEAUSTATEREPOSITORY_PACKAGEDEPENDENCY_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureCapacity@?$Array@VTransientContext@PackageDependency@ARI@@V?$ContainerOperations@VTransientContext@PackageDependency@ARI@@V123@@Common@@GV?$ContainerOperations@GVTransientContext@PackageDependency@ARI@@@5@V?$ArrayOperations@VTransientContext@PackageDependency@ARI@@V123@@5@@Common@@QEAAJ_K@Z @ 0x1800E5E4C (-EnsureCapacity@-$Array@VTransientContext@PackageDependency@ARI@@V-$ContainerOperations@VTransie.c)
 */

__int64 __fastcall ARI::PackageDependency::TransientContextList::Add(
        ARI::PackageDependency::TransientContextList *this,
        struct ARI::PackageDependency::TransientContext *a2)
{
  int v4; // eax
  unsigned int v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = Common::Array<ARI::PackageDependency::TransientContext,Common::ContainerOperations<ARI::PackageDependency::TransientContext,ARI::PackageDependency::TransientContext>,unsigned short,Common::ContainerOperations<unsigned short,ARI::PackageDependency::TransientContext>,Common::ArrayOperations<ARI::PackageDependency::TransientContext,ARI::PackageDependency::TransientContext>>::EnsureCapacity(
         this,
         *((_QWORD *)this + 2) + 1LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x81,
      (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackageDependencyTransientContext.hpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)this + 8LL * (*((_QWORD *)this + 2))++) = a2;
    return 0LL;
  }
}
