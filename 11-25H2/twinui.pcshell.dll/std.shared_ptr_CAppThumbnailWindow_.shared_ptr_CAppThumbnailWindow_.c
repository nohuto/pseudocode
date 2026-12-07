/*
 * XREFs of ??$?0VCAppThumbnailWindow@@$0A@@?$shared_ptr@VCAppThumbnailWindow@@@std@@QEAA@PEAVCAppThumbnailWindow@@@Z
 * Callers:
 *     ?CreateAppThumbnailWindows@MultitaskingViewGestureHandler@@AEAAJXZ
 * Callees:
 *     ??1?$_Temporary_owner@VCAppThumbnailWindow@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
CAppThumbnailWindow **__fastcall std::shared_ptr<CAppThumbnailWindow>::shared_ptr<CAppThumbnailWindow>(
        CAppThumbnailWindow **a1,
        CAppThumbnailWindow *a2)
{
  volatile signed __int32 *v4; // rax
  __int64 v5; // rcx
  volatile signed __int32 *v6; // rbx
  CAppThumbnailWindow *v7; // rax
  CAppThumbnailWindow *v8; // rcx
  std::_Ref_count_base *v9; // rax
  CAppThumbnailWindow *v11; // [rsp+40h] [rbp+8h] BYREF
  volatile signed __int32 *v12; // [rsp+48h] [rbp+10h]

  *a1 = 0LL;
  a1[1] = 0LL;
  v11 = a2;
  v4 = (volatile signed __int32 *)operator new(24LL);
  v12 = v4;
  *(_OWORD *)v4 = 0LL;
  *((_DWORD *)v4 + 2) = 1;
  *((_DWORD *)v4 + 3) = 1;
  *(_QWORD *)v4 = &std::_Ref_count<CAppThumbnailWindow>::`vftable';
  *((_QWORD *)v4 + 2) = a2;
  *a1 = a2;
  a1[1] = (CAppThumbnailWindow *)v4;
  if ( a2 )
  {
    v5 = *((_QWORD *)a2 + 1);
    if ( !v5 || !*(_DWORD *)(v5 + 8) )
    {
      _InterlockedAdd(v4 + 2, 1u);
      v6 = (volatile signed __int32 *)a1[1];
      if ( v6 )
      {
        v7 = a2;
        v8 = a1[1];
        _InterlockedAdd(v6 + 3, 1u);
      }
      else
      {
        v8 = 0LL;
        v7 = 0LL;
      }
      *(_QWORD *)a2 = v7;
      v9 = (std::_Ref_count_base *)*((_QWORD *)a2 + 1);
      *((_QWORD *)a2 + 1) = v8;
      if ( v9 )
      {
        std::_Ref_count_base::_Decwref(v9);
      }
      if ( v6 )
      {
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v6);
      }
    }
  }
  v11 = 0LL;
  std::_Temporary_owner<CAppThumbnailWindow>::~_Temporary_owner<CAppThumbnailWindow>(&v11);
  return a1;
}
