/*
 * XREFs of ?BoostPriority@CSingleViewShellExperience@@QEAAXW4PriorityBoostReason@1@@Z
 * Callers:
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ
 *     ?Show@CControlCenterExperienceManager@@UEAAJPEAUHSTRING__@@EEEE_K11@Z
 *     ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z
 * Callees:
 *     ??$OnPriorityBoostRequested@PEBGPEBGAEAW4PriorityBoostReason@CSingleViewShellExperience@@AEA_NHAEA_N@SingleViewExperienceTelemetry@@SAX$$QEAPEBG0AEAW4PriorityBoostReason@CSingleViewShellExperience@@AEA_N$$QEAH2@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?BoostDiskIo@CSingleViewShellExperience@@AEAAXXZ
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z
 *     ?EnsureUnboostCallback@CSingleViewShellExperience@@AEAAJXZ
 *     ?OnPriorityBoostRequested@CToastCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

int __fastcall CSingleViewShellExperience::BoostPriority(__int64 a1, int a2)
{
  int v3; // eax
  __int64 v4; // rdx
  DWORD LastError; // ebx
  HSTRING v6; // rcx
  const WCHAR *StringRawBuffer; // rax
  HSTRING v8; // rcx
  _TP_TIMER *v10; // rsi
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *v12; // rbp
  CToastCenterExperienceManager *v13; // rcx
  __int64 (__fastcall *v14)(CToastCenterExperienceManager *, struct CSingleViewShellExperience *); // rax
  int v15; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  _FILETIME pftDueTime; // [rsp+60h] [rbp+8h] BYREF
  int v18; // [rsp+68h] [rbp+10h] BYREF
  const WCHAR *v19; // [rsp+70h] [rbp+18h] BYREF
  PCWSTR v20; // [rsp+78h] [rbp+20h] BYREF

  v18 = a2;
  if ( a2 )
  {
    if ( a2 == 1 && (*(_BYTE *)(a1 + 140) & 0x20) == 0 && !*(_BYTE *)(a1 + 148) )
    {
      *(_BYTE *)(a1 + 148) = 1;
      v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 120LL))(*(_QWORD *)(a1 + 88), a1);
      if ( v3 < 0 )
      {
        v4 = 1275LL;
        goto LABEL_5;
      }
    }
  }
  else
  {
    CSingleViewShellExperience::BoostDiskIo((CSingleViewShellExperience *)a1);
    if ( !*(_BYTE *)(a1 + 149) )
    {
      v13 = *(CToastCenterExperienceManager **)(a1 + 88);
      *(_BYTE *)(a1 + 149) = 1;
      v14 = *(__int64 (__fastcall **)(CToastCenterExperienceManager *, struct CSingleViewShellExperience *))(*(_QWORD *)v13 + 120LL);
      v15 = v14 == CToastCenterExperienceManager::OnPriorityBoostRequested
          ? CToastCenterExperienceManager::OnPriorityBoostRequested(v13, (struct CSingleViewShellExperience *)a1)
          : v14(v13, (struct CSingleViewShellExperience *)a1);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1219LL,
          (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          (const char *)(unsigned int)v15);
      }
    }
    v3 = CSingleViewShellExperience::EnsureUnboostCallback((CSingleViewShellExperience *)a1);
    if ( v3 < 0 )
    {
      v4 = 1222LL;
LABEL_5:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v4,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v3);
      goto LABEL_8;
    }
    v10 = *(_TP_TIMER **)(a1 + 152);
    pftDueTime = (_FILETIME)-300000000LL;
    if ( v10 )
    {
      goto LABEL_7;
    }
    ThreadpoolTimer = CreateThreadpoolTimer(
                        (PTP_TIMER_CALLBACK)lambda_f62b3a71585d8e99528b898d8f489509_::_lambda_invoker_cdecl_,
                        (PVOID)a1,
                        0LL);
    v12 = *(_TP_TIMER **)(a1 + 152);
    v10 = ThreadpoolTimer;
    if ( v12 )
    {
      LastError = GetLastError();
      wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v12);
      SetLastError(LastError);
    }
    *(_QWORD *)(a1 + 152) = v10;
    if ( v10 )
    {
LABEL_7:
      SetThreadpoolTimer(v10, &pftDueTime, 0, 0);
    }
  }
LABEL_8:
  v6 = *(HSTRING *)(a1 + 16);
  pftDueTime.dwLowDateTime = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(v6, 0LL);
  v8 = *(HSTRING *)(a1 + 8);
  v19 = StringRawBuffer;
  v20 = WindowsGetStringRawBuffer(v8, 0LL);
  return SingleViewExperienceTelemetry::OnPriorityBoostRequested<unsigned short const *,unsigned short const *,enum CSingleViewShellExperience::PriorityBoostReason &,bool &,int,bool &>(
           &v20,
           &v19,
           &v18,
           (char *)(a1 + 149),
           &pftDueTime,
           (char *)(a1 + 148));
}
