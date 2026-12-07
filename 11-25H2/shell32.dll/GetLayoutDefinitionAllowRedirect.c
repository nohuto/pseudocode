/*
 * XREFs of ?GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAUIFrameLayoutDefinition@@@Z
 * Callers:
 *     ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ
 *     ?GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAUIFrameLayoutDefinition@@@Z
 *     ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
 * Callees:
 *     ?GetLayoutDefinition@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAPEAUIFrameLayoutDefinition@@@Z
 *     ?GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAUIFrameLayoutDefinition@@@Z
 *     ?GetPossibleRedirectTarget@CCommonLayoutDefinition@@UEAAJAEBU_GUID@@PEAHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GetLayoutDefinitionAllowRedirect(
        unsigned int a1,
        const ITEMIDLIST *a2,
        __int64 a3,
        const struct _GUID *a4,
        CCommonLayoutDefinition **a5)
{
  int LayoutDefinition; // ebx
  CCommonLayoutDefinition *v9; // rcx
  __int64 (__fastcall *v10)(CCommonLayoutDefinition *, const struct _GUID *, int *, struct _ITEMIDLIST_ABSOLUTE **); // rax
  int PossibleRedirectTarget; // eax
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-48h] BYREF
  int v14; // [rsp+38h] [rbp-40h] BYREF

  *a5 = 0LL;
  LayoutDefinition = GetLayoutDefinition(a1, a2, a3, a5);
  if ( LayoutDefinition >= 0 )
  {
    v14 = 0;
    pidl = 0LL;
    v9 = *a5;
    v10 = *(__int64 (__fastcall **)(CCommonLayoutDefinition *, const struct _GUID *, int *, struct _ITEMIDLIST_ABSOLUTE **))(*(_QWORD *)*a5 + 32LL);
    if ( v10 == CCommonLayoutDefinition::GetPossibleRedirectTarget )
    {
      PossibleRedirectTarget = CCommonLayoutDefinition::GetPossibleRedirectTarget(
                                 v9,
                                 a4,
                                 &v14,
                                 (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
    }
    else
    {
      PossibleRedirectTarget = v10(v9, a4, &v14, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
    }
    LayoutDefinition = PossibleRedirectTarget;
    if ( PossibleRedirectTarget >= 0 && v14 )
    {
      (*(void (__fastcall **)(CCommonLayoutDefinition *))(*(_QWORD *)*a5 + 16LL))(*a5);
      LayoutDefinition = GetLayoutDefinitionAllowRedirect(a1, pidl, a3, a4, a5);
      ILFree(pidl);
    }
  }
  return (unsigned int)LayoutDefinition;
}
