/*
 * XREFs of ?GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x180093038
 * Callers:
 *     ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1800929D0 (-Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 *     ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ @ 0x180092D50 (-_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ.c)
 *     ?GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x180093038 (-GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@A.c)
 * Callees:
 *     ?GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x180093038 (-GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@A.c)
 *     ?GetLayoutDefinition@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x180094908 (-GetLayoutDefinition@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAPEAUIFrameL.c)
 *     ?GetPossibleRedirectTarget@CCommonLayoutDefinition@@UEAAJAEBU_GUID@@PEAHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801CB440 (-GetPossibleRedirectTarget@CCommonLayoutDefinition@@UEAAJAEBU_GUID@@PEAHPEAPEAU_ITEMIDLIST_ABSOL.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetLayoutDefinitionAllowRedirect(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const struct _GUID *a4,
        CCommonLayoutDefinition **a5)
{
  unsigned int v7; // ebp
  int LayoutDefinition; // ebx
  CCommonLayoutDefinition *v9; // rcx
  __int64 (__fastcall *v10)(CCommonLayoutDefinition *__hidden, const struct _GUID *, int *, struct _ITEMIDLIST_ABSOLUTE **); // rax
  int PossibleRedirectTarget; // eax
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-48h] BYREF
  int v14; // [rsp+38h] [rbp-40h] BYREF

  v7 = a1;
  *a5 = 0LL;
  LayoutDefinition = GetLayoutDefinition(a1, a2, a3, a5);
  if ( LayoutDefinition >= 0 )
  {
    v14 = 0;
    pidl = 0LL;
    v9 = *a5;
    v10 = *(__int64 (__fastcall **)(CCommonLayoutDefinition *__hidden, const struct _GUID *, int *, struct _ITEMIDLIST_ABSOLUTE **))(*(_QWORD *)*a5 + 32LL);
    if ( v10 == CCommonLayoutDefinition::GetPossibleRedirectTarget )
      PossibleRedirectTarget = CCommonLayoutDefinition::GetPossibleRedirectTarget(
                                 v9,
                                 a4,
                                 &v14,
                                 (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
    else
      PossibleRedirectTarget = v10(v9, a4, &v14, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
    LayoutDefinition = PossibleRedirectTarget;
    if ( PossibleRedirectTarget >= 0 && v14 )
    {
      (*(void (__fastcall **)(CCommonLayoutDefinition *))(*(_QWORD *)*a5 + 16LL))(*a5);
      LayoutDefinition = GetLayoutDefinitionAllowRedirect(v7, pidl, a3, a4, a5);
      ILFree(pidl);
    }
  }
  return (unsigned int)LayoutDefinition;
}
