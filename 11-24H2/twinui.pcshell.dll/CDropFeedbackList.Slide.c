/*
 * XREFs of ?Slide@CDropFeedbackList@@UEAAJKW4DROP_FEEDBACK_TYPE@@PEBUtagRECT@@W4DROP_FEEDBACK_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddUpdate@CDropFeedbackList@@AEAAJPEAUIDropFeedbackItem@@@Z
 *     ?CDropFeedbackItem_CreateInstance@@YAJKW4DROP_FEEDBACK_ACTION@@PEAUIApplicationView@@W4DROP_FEEDBACK_TYPE@@PEBUtagRECT@@3NW4DROP_FEEDBACK_FLAGS@@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall CDropFeedbackList::Slide(CDropFeedbackList *a1, int a2, int a3, RECT *a4, int a5)
{
  int Instance; // ebx
  __int64 v11; // [rsp+40h] [rbp-28h]
  struct IDropFeedbackItem *v12[2]; // [rsp+50h] [rbp-18h] BYREF

  v12[0] = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v12);
  Instance = CDropFeedbackItem_CreateInstance(
               a2,
               1,
               0LL,
               a3,
               a4,
               0LL,
               *(__int64 *)&DOUBLE_1_0,
               a5 | 4u,
               v11,
               (CDropFeedbackItem *)v12);
  if ( Instance >= 0 )
  {
    Instance = CDropFeedbackList::_AddUpdate(a1, v12[0]);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v12);
  return (unsigned int)Instance;
}
