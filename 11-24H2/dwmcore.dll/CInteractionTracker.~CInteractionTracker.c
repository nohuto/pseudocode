/*
 * XREFs of ??1CInteractionTracker@@UEAA@XZ
 * Callers:
 *     ??_ECInteractionTracker@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$ComPtr@VCConditionalExpression@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1CResource@@MEAA@XZ
 *     ??1InteractionSourceManager@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?BoostCompositorClock@CInteractionTracker@@AEAAX_N@Z
 *     ?DestroyInteractionAnimations@CInteractionTracker@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?StopCustomAndDefaultAnimations@CInteractionTracker@@AEAAX_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CInteractionTracker::~CInteractionTracker(CInteractionTracker *this)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  unsigned int v4; // edx
  __int64 v5; // r9
  _QWORD *v6; // rsi
  __int64 v7; // rdi
  void **v8; // r14
  __int64 v9; // rbp
  __int64 v10; // rcx
  __int64 v11; // rdi
  _QWORD *v12; // rsi

  *(_QWORD *)this = &CInteractionTracker::`vftable';
  CInteractionTracker::DestroyInteractionAnimations(this);
  CInteractionTracker::StopCustomAndDefaultAnimations((struct CResource **)this, 0);
  CInteractionTracker::BoostCompositorClock(this, 0);
  v2 = 0LL;
  v3 = *(_QWORD *)(*((_QWORD *)this + 3) + 864LL);
  v4 = *(_DWORD *)(v3 + 280);
  v5 = *(_QWORD *)(v3 + 256);
  if ( v4 )
  {
    do
    {
      if ( this == *(CInteractionTracker **)(v5 + 8 * v2) )
      {
        break;
      }
      v2 = (unsigned int)(v2 + 1);
    }
    while ( (unsigned int)v2 < v4 );
  }
  if ( (unsigned int)v2 < v4 )
  {
    while ( (unsigned int)v2 < v4 - 1 )
    {
      *(_QWORD *)(v5 + 8 * v2) = *(_QWORD *)(v5 + 8LL * (unsigned int)(v2 + 1));
      v2 = (unsigned int)(v2 + 1);
      v4 = *(_DWORD *)(v3 + 280);
    }
    *(_DWORD *)(v3 + 280) = v4 - 1;
  }
  v6 = (_QWORD *)((char *)this + 416);
  v7 = 4LL;
  v8 = (void **)((char *)this + 416);
  v9 = 4LL;
  do
  {
    operator delete(*v8);
    *v8++ = 0LL;
    --v9;
  }
  while ( v9 );
  v10 = *((_QWORD *)this + 80);
  if ( v10 )
  {
    *((_QWORD *)this + 80) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)this + 480);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 59);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 58);
  do
  {
    Microsoft::WRL::ComPtr<CConditionalExpression>::~ComPtr<CConditionalExpression>(--v6);
    --v7;
  }
  while ( v7 );
  v11 = 2LL;
  v12 = (_QWORD *)((char *)this + 384);
  do
  {
    Microsoft::WRL::ComPtr<CConditionalExpression>::~ComPtr<CConditionalExpression>(--v12);
    --v11;
  }
  while ( v11 );
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 43);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 42);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 41);
  InteractionSourceManager::~InteractionSourceManager((__int64 ****)this + 26);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 10);
  CResource::~CResource(this);
}
