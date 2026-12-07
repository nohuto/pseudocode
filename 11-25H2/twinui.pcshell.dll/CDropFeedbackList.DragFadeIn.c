/*
 * XREFs of ?DragFadeIn@CDropFeedbackList@@UEAAJKPEBUtagRECT@@W4DROP_FEEDBACK_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddUpdate@CDropFeedbackList@@AEAAJPEAUIDropFeedbackItem@@@Z
 *     ?CDropFeedbackItem_CreateInstance@@YAJKW4DROP_FEEDBACK_ACTION@@PEAUIApplicationView@@W4DROP_FEEDBACK_TYPE@@PEBUtagRECT@@3NW4DROP_FEEDBACK_FLAGS@@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall CDropFeedbackList::DragFadeIn(CDropFeedbackList *a1, int a2, RECT *a3, int a4)
{
  int Instance; // ebx
  __int64 v10; // [rsp+40h] [rbp-28h]
  struct IDropFeedbackItem *v11[2]; // [rsp+50h] [rbp-18h] BYREF

  v11[0] = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v11);
  Instance = CDropFeedbackItem_CreateInstance(
               a2,
               1,
               0LL,
               3,
               a3,
               0LL,
               *(__int64 *)&DOUBLE_1_0,
               a4 | 0x80000u,
               v10,
               (CDropFeedbackItem *)v11);
  if ( Instance >= 0 )
  {
    Instance = CDropFeedbackList::_AddUpdate(a1, v11[0]);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v11);
  return (unsigned int)Instance;
}
