/*
 * XREFs of ?SetScale@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z
 *     ??1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 *     ?_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::SetScale(__int64 a1, double a2, unsigned int a3)
{
  __int64 v5; // rdi
  int Storyboard; // ebx
  struct IUIAnimationStoryboard2 *v7; // rbx
  HRESULT (__stdcall *Schedule)(IUIAnimationStoryboard2 *, UI_ANIMATION_SECONDS, UI_ANIMATION_SCHEDULING_RESULT *); // rdi
  __int64 v9; // rdx
  _BYTE v11[32]; // [rsp+30h] [rbp-38h] BYREF
  struct IUIAnimationStoryboard2 *v12; // [rsp+70h] [rbp+8h] BYREF

  v5 = a1 - 24;
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)v11,
    (struct CDCompAbstractThumbnail *)(a1 - 24));
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  Storyboard = CDCompAbstractThumbnail::_CreateStoryboard(v5, (__int64 *)&v12, a3, 0LL);
  if ( Storyboard >= 0 )
  {
    Storyboard = CDCompAbstractThumbnail::_SetScale(v5, a2, a2, v12, a3);
    if ( Storyboard >= 0 )
    {
      v7 = v12;
      Schedule = v12->lpVtbl->Schedule;
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 432) + 64LL))(*(_QWORD *)(a1 + 432));
      Storyboard = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64, _QWORD))Schedule)(v7, v9, 0LL);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  CDCompAbstractThumbnail::CAutoBatcher::~CAutoBatcher((CDCompAbstractThumbnail::CAutoBatcher *)v11);
  return (unsigned int)Storyboard;
}
