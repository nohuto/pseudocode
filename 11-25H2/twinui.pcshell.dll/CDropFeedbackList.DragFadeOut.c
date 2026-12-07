/*
 * XREFs of ?DragFadeOut@CDropFeedbackList@@UEAAJKW4DROP_FEEDBACK_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddUpdate@CDropFeedbackList@@AEAAJPEAUIDropFeedbackItem@@@Z
 *     ?CDropFeedbackItem_CreateInstance@@YAJKW4DROP_FEEDBACK_ACTION@@PEAUIApplicationView@@W4DROP_FEEDBACK_TYPE@@PEBUtagRECT@@3NW4DROP_FEEDBACK_FLAGS@@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 */

__int64 __fastcall CDropFeedbackList::DragFadeOut(CDropFeedbackList *a1, int a2, int a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+40h] [rbp-38h]
  struct IDropFeedbackItem *v9; // [rsp+50h] [rbp-28h] BYREF
  RECT v10; // [rsp+58h] [rbp-20h] BYREF

  v9 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v9);
  v6 = CDropFeedbackItem_CreateInstance(a2, 1, 0LL, 3, &v10, 0LL, 0LL, a3 | 0x80000u, v8, (CDropFeedbackItem *)&v9);
  if ( v6 >= 0 )
  {
    v6 = CDropFeedbackList::_AddUpdate(a1, v9);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v9);
  return (unsigned int)v6;
}
