/*
 * XREFs of ?vCopy@RGNCOREOBJ@@QEBAXAEBV1@@Z
 * Callers:
 *     ??$GrepCombineUniqueRgns@$00VRGNOBJAPI@@@@YAJAEAVRGNOBJAPI@@00H@Z
 *     ?bCopy@RGNCOREOBJ@@QEAA_NAEBV1@@Z
 *     ?bCopy@RGNOBJ@@QEAAHAEAV1@@Z
 *     ?bCopy@RGNOBJ@@QEAAHAEBVRustAutoHotpatchLockSH@@AEAV1@@Z
 *     ?Combine@CRegion@@UEAAJAEBUIRegion@@W4CombineMode@2@@Z
 *     ?iCombine@RGNOBJAPI@@QEAAJAEAVRGNOBJ@@0J@Z
 *     ?vCopy@RGNOBJ@@QEAAXAEAV1@@Z
 *     _RGNOBJ::iCombine_::_2_::_lambda_1_::operator()
 *     GreCombineRgn
 *     GreExtCreateRegion
 *     RGNCOREOBJ::iCombine_RGNOBJ__RGNOBJ::iCombine_::_2_::_lambda_1___
 * Callees:
 *     ?RegionCore_get_pScan_mut@Win32kRS@@YAPEAVSCAN@@PEAVREGION_CORE@@@Z
 *     ?RegionCore_get_sizeScan@Win32kRS@@YAKPEBVREGION_CORE@@@Z
 *     ?RegionCore_set_sizeScan@Win32kRS@@YAXPEAVREGION_CORE@@K@Z
 *     ?RustOnZeroSizedScanCallback@@YAXXZ
 *     _guard_dispatch_icall
 *     memmove
 */

void __fastcall RGNCOREOBJ::vCopy(Win32kRS **this, Win32kRS **a2)
{
  _QWORD *v2; // rdi
  Win32kRS *v5; // rsi
  unsigned __int64 *v6; // rbx
  __int64 v7; // rbp
  __int64 v8; // rdi
  Win32kRS *v9; // rbx
  unsigned int sizeScan; // eax
  unsigned __int64 v11; // rcx
  unsigned int v12; // eax
  unsigned int v13; // ebp
  struct SCAN *pScan_mut; // rax
  struct SCAN *v15; // rbx
  struct SCAN *v16; // rax
  __int64 v17; // [rsp+40h] [rbp-18h]

  v2 = qword_1402AEA78;
  if ( qword_1402AEA78 )
  {
    v5 = *a2;
    v6 = qword_1402AEA78 + 1;
    v7 = (__int64)*this;
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(v2 + 1, 2u);
    v8 = *v2;
    (*(void (__fastcall **)(__int64, Win32kRS *))(v8 + 88))(v7, v5);
    if ( !(*(unsigned int (__fastcall **)(__int64))(v8 + 216))(v7) )
    {
      LODWORD(v17) = 0;
      DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 64LL, v7, 0LL, 0LL, 0LL, 0LL, v17);
    }
    ExReleasePushLockSharedEx(v6, 2u);
    KeLeaveCriticalRegion();
    return;
  }
  v9 = *this;
  if ( *this == *a2 )
  {
    return;
  }
  if ( qword_1402AEA78 )
  {
    sizeScan = Win32kRS::RegionCore_get_sizeScan(*a2, (const struct REGION_CORE *)a2);
    v2 = qword_1402AEA78;
  }
  else
  {
    sizeScan = *((_DWORD *)*a2 + 4);
  }
  if ( v2 )
  {
    Win32kRS::RegionCore_set_sizeScan(v9, (struct REGION_CORE *)sizeScan);
LABEL_19:
    v2 = qword_1402AEA78;
    goto LABEL_11;
  }
  v11 = *((_QWORD *)v9 + 1);
  *((_QWORD *)v9 + 2) = sizeScan;
  if ( v11 < sizeScan )
  {
    *((_QWORD *)v9 + 2) = v11;
    RustOnZeroSizedScanCallback();
    goto LABEL_19;
  }
LABEL_11:
  *((_DWORD *)*this + 6) = *((_DWORD *)*a2 + 6);
  *(_OWORD *)((char *)*this + 28) = *(_OWORD *)((char *)*a2 + 28);
  if ( v2 )
  {
    v12 = Win32kRS::RegionCore_get_sizeScan(*a2, (const struct REGION_CORE *)a2);
    v2 = qword_1402AEA78;
    v13 = v12;
  }
  else
  {
    v13 = *((_DWORD *)*a2 + 4);
  }
  if ( v2 )
  {
    pScan_mut = Win32kRS::RegionCore_get_pScan_mut(*a2, (struct REGION_CORE *)a2);
    v2 = qword_1402AEA78;
    v15 = pScan_mut;
  }
  else
  {
    v15 = *(struct SCAN **)*a2;
  }
  if ( v2 )
  {
    v16 = Win32kRS::RegionCore_get_pScan_mut(*this, (struct REGION_CORE *)a2);
  }
  else
  {
    v16 = *(struct SCAN **)*this;
  }
  memmove(v16, v15, v13);
}
