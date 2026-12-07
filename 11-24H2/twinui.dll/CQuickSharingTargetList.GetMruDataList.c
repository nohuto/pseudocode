/*
 * XREFs of ?GetMruDataList@CQuickSharingTargetList@@QEBAJPEAPEAUIMruDataList2@@@Z
 * Callers:
 *     ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z
 * Callees:
 *     ??$Make@VCMruDataCompare@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMruDataCompare@@@12@XZ
 *     ?GetQuickLinkDataList@@YAJPEAUIMruDataCompare@@PEAPEAUIMruDataList2@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CQuickSharingTargetList::GetMruDataList(CQuickSharingTargetList *this, struct IMruDataList2 **a2)
{
  struct IMruDataCompare **v3; // rax
  struct IMruDataCompare *v4; // rbx
  CQuickSharingTargetList *v5; // rcx
  unsigned int QuickLinkDataList; // edi
  CQuickSharingTargetList *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = this;
  *a2 = 0LL;
  v3 = (struct IMruDataCompare **)Microsoft::WRL::Details::Make<CMruDataCompare,>(&v8);
  v4 = *v3;
  *v3 = 0LL;
  v5 = v8;
  if ( v8 )
  {
    v8 = 0LL;
    (*(void (__fastcall **)(CQuickSharingTargetList *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( v4 )
  {
    QuickLinkDataList = GetQuickLinkDataList(v4, a2);
    (*(void (__fastcall **)(struct IMruDataCompare *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return QuickLinkDataList;
}
