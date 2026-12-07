/*
 * XREFs of ?Fade@CDropFeedbackList@@UEAAJKMW4DROP_FEEDBACK_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddUpdate@CDropFeedbackList@@AEAAJPEAUIDropFeedbackItem@@@Z
 *     ?CDropFeedbackItem_CreateInstance@@YAJKW4DROP_FEEDBACK_ACTION@@PEAUIApplicationView@@W4DROP_FEEDBACK_TYPE@@PEBUtagRECT@@3NW4DROP_FEEDBACK_FLAGS@@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 */

__int64 __fastcall CDropFeedbackList::Fade(CDropFeedbackList *a1, int a2, float a3, int a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+40h] [rbp-48h]
  struct IDropFeedbackItem *v10; // [rsp+50h] [rbp-38h] BYREF
  RECT v11; // [rsp+58h] [rbp-30h] BYREF

  v10 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v10);
  v7 = CDropFeedbackItem_CreateInstance(
         a2,
         1,
         0LL,
         0,
         &v11,
         0LL,
         COERCE__INT64(a3),
         a4 | 0x80000u,
         v9,
         (CDropFeedbackItem *)&v10);
  if ( v7 >= 0 )
  {
    v7 = CDropFeedbackList::_AddUpdate(a1, v10);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v7;
}
