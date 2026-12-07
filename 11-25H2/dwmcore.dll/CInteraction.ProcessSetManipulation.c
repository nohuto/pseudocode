/*
 * XREFs of ?ProcessSetManipulation@CInteraction@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTION_SETMANIPULATION@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?IsOfType@CKeyframeAnimation@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CSharedSection@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CVisual@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?ValidEntry@HANDLE_TABLE@@QEBAHI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInteraction::ProcessSetManipulation(
        CInteraction *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_INTERACTION_SETMANIPULATION *a3)
{
  unsigned int v3; // r9d
  __int64 v4; // rbx
  int v6; // r9d
  __int64 v7; // r10
  __int64 v8; // rbx
  __int64 v9; // rcx
  bool (__fastcall *v10)(__int64, int); // rax
  bool v11; // al
  __int64 v12; // rcx

  v3 = *((_DWORD *)a3 + 2);
  v4 = 0LL;
  if ( v3 )
  {
    if ( HANDLE_TABLE::ValidEntry((struct CResourceTable *)((char *)a2 + 16), v3)
      && (v8 = *(_QWORD *)(v7 + 40) + (unsigned int)(*(_DWORD *)(v7 + 24) * v6), (v9 = *(_QWORD *)(v8 + 8)) != 0)
      && ((v10 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v9 + 64LL), v10 != CKeyframeAnimation::IsOfType)
        ? (v10 != CVisual::IsOfType
         ? (v10 != CSharedSection::IsOfType
          ? (v11 = v10(v9, 103))
          : (v11 = CSharedSection::IsOfType(v9, 103)))
         : (v11 = CVisual::IsOfType(v9, 103)))
        : (v11 = CKeyframeAnimation::IsOfType(v9, 103)),
          v11) )
    {
      v4 = *(_QWORD *)(v8 + 8);
    }
    else
    {
      v4 = 0LL;
    }
  }
  if ( v4 != *((_QWORD *)this + 35) )
  {
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    }
    v12 = *((_QWORD *)this + 35);
    *((_QWORD *)this + 35) = v4;
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  return 0LL;
}
