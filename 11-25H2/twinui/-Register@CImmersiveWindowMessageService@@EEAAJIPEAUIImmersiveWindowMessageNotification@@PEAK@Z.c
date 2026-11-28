/*
 * XREFs of ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180034F60
 * Callers:
 *     ?InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ @ 0x1800347E0 (-InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?RequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJPEBU_GUID@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x1800C2260 (-RequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJPEBU_GUID@@PEAUIImmersiveW.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIImmersiveWindowMessageNotificationInternal@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveWindowMessageNotificationInternal@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveWindowMessageNotificationInternal@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveWindowMessageNotificationInternal@@@@@@QEAAJ_K0@Z @ 0x180034BB8 (-_EnsureCapacity@-$CTSimpleArray@PEAUIImmersiveWindowMessageNotificationInternal@@$0PPPPPPPO@V-$.c)
 *     ??$Make@VCMessageNotificationHolder@@AEAIAEAPEAUIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMessageNotificationHolder@@@12@AEAIAEAPEAUIImmersiveWindowMessageNotification@@@Z @ 0x180035320 (--$Make@VCMessageNotificationHolder@@AEAIAEAPEAUIImmersiveWindowMessageNotification@@@Details@WR.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180035574 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x1800B3748 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CImmersiveWindowMessageService::Register(
        CImmersiveWindowMessageService *this,
        unsigned int a2,
        struct IImmersiveWindowMessageNotification *a3,
        unsigned int *a4)
{
  unsigned __int64 v8; // r13
  int v9; // ebx
  int v10; // eax
  signed int CurrentApartmentId; // esi
  void *v12; // rcx
  int v13; // ebx
  char *v14; // rdi
  __int64 v15; // r15
  unsigned __int64 v16; // r8
  int v17; // eax
  unsigned __int64 v18; // r14
  unsigned __int64 i; // rcx
  _QWORD *v20; // rdx
  __int64 v21; // r14
  __int64 v22; // rdx
  __int64 v23; // rcx
  _QWORD *v24; // rdx
  __int64 v25; // rcx
  unsigned __int64 v27; // rax
  int v28; // eax
  unsigned int v29; // [rsp+30h] [rbp-D0h] BYREF
  void *v30; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v31; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v32[2]; // [rsp+48h] [rbp-B8h] BYREF
  signed int v33; // [rsp+58h] [rbp-A8h]
  WCHAR Filename[264]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v8 = ((unsigned __int64)this + 56) & -(__int64)(this != (CImmersiveWindowMessageService *)104);
  v32[1] = v8;
  v9 = *(_DWORD *)(v8 + 0x2C);
  if ( v9 == 2 )
    goto LABEL_52;
  v10 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
  if ( `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess )
    goto LABEL_3;
  if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
  {
    if ( FindStringOrdinal(0x800000u, Filename, -1, L"\\EXPLORER.EXE", -1, 1) != -1 )
    {
      `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = 2;
      goto LABEL_4;
    }
    v28 = 1;
    `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = 1;
  }
  else
  {
    v28 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
  }
  if ( v28 != 1 )
    goto LABEL_4;
  if ( v9 == 1 )
  {
    if ( (unsigned int)IsAppCompatModeEnabled(16LL) )
    {
      v10 = 2;
      `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = 2;
    }
    else
    {
      v10 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
    }
LABEL_3:
    if ( v10 != 1 )
    {
LABEL_4:
      CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v8) ? 0x8001010E : 0;
      goto LABEL_5;
    }
  }
LABEL_52:
  if ( *(_DWORD *)(v8 + 40) == -3 )
    goto LABEL_4;
  v29 = 0;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&v29);
  if ( CurrentApartmentId >= 0 && v29 != *(_DWORD *)(v8 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
    goto LABEL_4;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0xC8,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\cowthreadusedetection.h",
    (const char *)(unsigned int)CurrentApartmentId);
LABEL_5:
  v33 = CurrentApartmentId;
  *a4 = 0;
  v32[0] = a3;
  v29 = a2;
  v31 = 0LL;
  Microsoft::WRL::Details::Make<CMessageNotificationHolder,unsigned int &,IImmersiveWindowMessageNotification * &>(
    &v30,
    &v29,
    v32);
  v12 = v30;
  if ( v30 )
  {
    v13 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v30)(
            v30,
            &GUID_1840a088_ab6a_4546_8c29_e086660df2c5,
            &v31);
    v12 = v30;
  }
  else
  {
    v13 = -2147024882;
  }
  if ( v12 )
  {
    v30 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( v13 >= 0 )
  {
    v14 = (char *)this + 104;
    v15 = v31;
    *a4 = 0;
    v16 = *((_QWORD *)v14 + 3);
    v17 = 0;
    v18 = 5LL;
    if ( v16 >= 5 )
      goto LABEL_11;
    v27 = 2 * v16;
    if ( !is_mul_ok(v16, 2uLL) )
      goto LABEL_37;
    if ( v27 >= 5 )
    {
      v18 = 2 * v16;
      if ( v27 > 0xFFFFFFFE )
        v18 = 4294967294LL;
    }
    v30 = 0LL;
    if ( !is_mul_ok(v18, 8uLL) )
    {
LABEL_37:
      v13 = -2147024362;
      goto LABEL_26;
    }
    v17 = CTCoAllocPolicy::Realloc(&v30, (v18 * (unsigned __int128)8uLL) >> 64, *(void **)v14, 8 * v18, &v30);
    v13 = v17;
    if ( v17 < 0 )
    {
LABEL_11:
      v13 = v17;
      if ( v17 < 0 )
        goto LABEL_26;
    }
    else
    {
      *((_QWORD *)v14 + 3) = v18;
      *(_QWORD *)v14 = v30;
    }
    for ( i = 0LL; i < *((_QWORD *)v14 + 1); ++i )
    {
      v20 = (_QWORD *)(*(_QWORD *)v14 + 8 * i);
      if ( !*v20 )
      {
        if ( v20 )
          *v20 = v15;
        *a4 = i;
        goto LABEL_25;
      }
    }
    LODWORD(v21) = 0;
    v13 = 0;
    v22 = *((_QWORD *)v14 + 1);
    if ( v22 != *((_QWORD *)v14 + 3)
      || (v13 = CTSimpleArray<IImmersiveWindowMessageNotificationInternal *,4294967294,CTPolicyCoTaskMem<IImmersiveWindowMessageNotificationInternal *>,CSimpleArrayStandardCompareHelper<IImmersiveWindowMessageNotificationInternal *>,CSimpleArrayStandardMergeHelper<IImmersiveWindowMessageNotificationInternal *>>::_EnsureCapacity(
                  (__int64)v14,
                  v22 + 1,
                  (void *)v16),
          v13 >= 0) )
    {
      v23 = *((_QWORD *)v14 + 1);
      *((_QWORD *)v14 + 1) = v23 + 1;
      v24 = (_QWORD *)(*(_QWORD *)v14 + 8 * v23);
      if ( v24 )
        *v24 = v15;
      v21 = *((_QWORD *)v14 + 1) - 1LL;
    }
    if ( v13 >= 0 )
    {
      *a4 = v21;
LABEL_25:
      ++*((_DWORD *)v14 + 8);
      ++*a4;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
    }
  }
LABEL_26:
  v25 = v31;
  if ( v31 )
  {
    v31 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  }
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v8);
  return (unsigned int)v13;
}
