/*
 * XREFs of ?SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801C73E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x18007C7E4 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ??1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ @ 0x18007D16C (--1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18009F844 (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x1801C8254 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ?_InitializeClip@CDCompAbstractThumbnail@@AEAAJXZ @ 0x1801C8B5C (-_InitializeClip@CDCompAbstractThumbnail@@AEAAJXZ.c)
 *     ?_RemoveClip@CDCompAbstractThumbnail@@AEAAJXZ @ 0x1801C907C (-_RemoveClip@CDCompAbstractThumbnail@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::SetClip(__int64 a1, int *a2, unsigned int a3, __int64 a4)
{
  CDCompAbstractThumbnail *v8; // r14
  __int64 v9; // rbx
  int Storyboard; // edi
  __int64 v11; // rax
  int v12; // eax
  signed __int64 v13; // rsi
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, __int64, _QWORD); // rdi
  __int64 v16; // rdx
  _BYTE v18[24]; // [rsp+40h] [rbp-49h] BYREF
  __int64 v19[2]; // [rsp+58h] [rbp-31h] BYREF
  float v20[4]; // [rsp+68h] [rbp-21h] BYREF
  double v21[4]; // [rsp+78h] [rbp-11h] BYREF

  v8 = (CDCompAbstractThumbnail *)(a1 - 24);
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)v18,
    (struct CDCompAbstractThumbnail *)(a1 - 24));
  v9 = 0LL;
  Storyboard = 0;
  v11 = *(_QWORD *)(a1 + 160);
  if ( a2 )
  {
    if ( v11 || (Storyboard = CDCompAbstractThumbnail::_InitializeClip(v8), a3 = 0, Storyboard >= 0) )
    {
      if ( a3 == 5 )
      {
        Storyboard = (*(__int64 (__fastcall **)(_QWORD, float *, __int64))(**(_QWORD **)(a1 + 504) + 120LL))(
                       *(_QWORD *)(a1 + 504),
                       v20,
                       4LL);
        if ( Storyboard >= 0 )
        {
          v13 = (char *)a2 - (char *)v20;
          do
          {
            *(float *)((char *)v19 + v9 * 4) = (float)(*(_DWORD *)((char *)&v20[v9] + v13) - LODWORD(v20[v9]));
            ++v9;
          }
          while ( v9 < 4 );
          v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *, __int64))(**(_QWORD **)(a1 + 112) + 24LL))(
                  *(_QWORD *)(a1 + 112),
                  *(_QWORD *)(a1 + 504),
                  v19,
                  4LL);
          goto LABEL_11;
        }
      }
      else
      {
        Storyboard = (*(__int64 (__fastcall **)(_QWORD, float *, __int64))(**(_QWORD **)(a1 + 112) + 32LL))(
                       *(_QWORD *)(a1 + 112),
                       v20,
                       4LL);
        if ( Storyboard >= 0 )
        {
          v19[0] = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19);
          Storyboard = CDCompAbstractThumbnail::_CreateStoryboard((__int64)v8, v19, a3, a4);
          if ( Storyboard >= 0 )
          {
            v21[0] = (float)((float)*a2 - v20[0]);
            v21[1] = (float)((float)a2[1] - v20[1]);
            v21[2] = (float)((float)a2[2] - v20[2]);
            v21[3] = (float)((float)a2[3] - v20[3]);
            Storyboard = CDCompAbstractThumbnail::_AddTransition(v8, a3, 0LL, v19[0], *(_QWORD *)(a1 + 504), v21, 4);
            if ( Storyboard >= 0 )
            {
              v14 = v19[0];
              v15 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v19[0] + 96LL);
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 432) + 64LL))(*(_QWORD *)(a1 + 432));
              Storyboard = v15(v14, v16, 0LL);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19);
        }
      }
    }
  }
  else if ( v11 )
  {
    v12 = CDCompAbstractThumbnail::_RemoveClip(v8);
LABEL_11:
    Storyboard = v12;
  }
  CDCompAbstractThumbnail::CAutoBatcher::~CAutoBatcher((CDCompAbstractThumbnail::CAutoBatcher *)v18);
  return (unsigned int)Storyboard;
}
