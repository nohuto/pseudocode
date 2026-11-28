/*
 * XREFs of _lambda_93dca31ea19bab29293211be26f69c10_::operator() @ 0x180265CE0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_93dca31ea19bab29293211be26f69c10__&_::Run @ 0x18026A580 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_93dca31ea19bab29293211be26f69c10__-_--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800547E4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDC4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?AppendToChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIUnknown@@@Z @ 0x1800AA304 (-AppendToChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIU.c)
 *     ?LockExclusive@ObjectWithSrwLock@@IEAA?AVCAutoSRWExclusiveLock@@XZ @ 0x1800CB778 (-LockExclusive@ObjectWithSrwLock@@IEAA-AVCAutoSRWExclusiveLock@@XZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??4?$ComPtr@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1802658B0 (--4-$ComPtr@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft.c)
 *     ?ComputeNewTargetOwner@ModalExperienceDialog@@AEAAJIPEAPEAUIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180266E8C (-ComputeNewTargetOwner@ModalExperienceDialog@@AEAAJIPEAPEAUIObjectWithWindow@ViewManagerInterop@.c)
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x180267330 (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 *     ?RemoveFromChain@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAXXZ @ 0x18026A1B4 (-RemoveFromChain@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_93dca31ea19bab29293211be26f69c10_::operator()(ModalExperienceDialog **a1)
{
  ModalExperienceDialog *v1; // rsi
  ModalExperienceDialog *v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // eax
  int v7; // r14d
  int v8; // eax
  unsigned int v9; // eax
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow *v10; // rbx
  int v11; // eax
  struct IUnknown *v12; // rcx
  int v13; // eax
  _BYTE v14[8]; // [rsp+20h] [rbp-40h] BYREF
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow *v15; // [rsp+28h] [rbp-38h] BYREF
  ModalExperienceDialog *v16; // [rsp+30h] [rbp-30h]
  char v17; // [rsp+38h] [rbp-28h]
  unsigned int v18[2]; // [rsp+40h] [rbp-20h] BYREF
  int v19; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v1 = *a1;
  v2 = v1;
  v16 = *a1;
  v17 = 1;
  v14[0] = 0;
  v3 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)v1 + 31) + 48LL))(*((_QWORD *)v1 + 31), v14);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCD8,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
    ModalExperienceDialog::DismissExperience(v1);
    return v4;
  }
  *(_QWORD *)v18 = 0LL;
  v19 = 0;
  v6 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)v1 + 31) + 72LL))(*((_QWORD *)v1 + 31), v18);
  v4 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCDB,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
    ModalExperienceDialog::DismissExperience(v1);
    return v4;
  }
  ObjectWithSrwLock::LockExclusive(
    (RTL_SRWLOCK *)((char *)v1 + *(int *)(*((_QWORD *)v1 + 2) + 4LL) + 16),
    (RTL_SRWLOCK **)&v15);
  if ( (*((_BYTE *)v1 + 268) & 8) == 0 || (v2 = v16, *((_DWORD *)v1 + 59)) )
  {
    if ( v14[0] )
      *((_DWORD *)v1 + 67) &= ~2u;
    else
      *((_DWORD *)v1 + 67) |= 2u;
    v8 = *((_DWORD *)v1 + 67);
    if ( v18[1] )
      v9 = v8 & 0xFFFFFFFB;
    else
      v9 = v8 | 4;
    *((_DWORD *)v1 + 67) = v9;
    v7 = v9 == 0;
  }
  else
  {
    v7 = 2;
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v15);
  if ( v7 == 2 )
  {
    ModalExperienceDialog::DismissExperience(v2);
  }
  else
  {
    v10 = 0LL;
    v15 = 0LL;
    if ( v7 == 1 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
      v11 = ModalExperienceDialog::ComputeNewTargetOwner(v1, v18[1], &v15);
      v4 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD04,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v11);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
        ModalExperienceDialog::DismissExperience(v2);
        return v4;
      }
      v10 = v15;
    }
    v12 = (struct IUnknown *)*((_QWORD *)v1 + 30);
    if ( (v12 || v10) && !(unsigned int)SHIsSameObject(v12, (struct IUnknown *)v10) )
    {
      if ( *((_QWORD *)v1 + 30) )
      {
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow>::operator=(
          (__int64 *)v1 + 30,
          (__int64 *)&v15);
        Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::RemoveFromChain(v1);
      }
      if ( v10 )
      {
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow>::operator=(
          (__int64 *)v1 + 30,
          (__int64 *)&v15);
        v13 = Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::AppendToChainLink(
                (__int64)v1,
                (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v10);
        v4 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD1C,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v13);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
          ModalExperienceDialog::DismissExperience(v2);
          return v4;
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  }
  return 0LL;
}
