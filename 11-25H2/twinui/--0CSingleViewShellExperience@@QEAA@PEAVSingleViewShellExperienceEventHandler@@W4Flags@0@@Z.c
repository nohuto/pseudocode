/*
 * XREFs of ??0CSingleViewShellExperience@@QEAA@PEAVSingleViewShellExperienceEventHandler@@W4Flags@0@@Z @ 0x1800FECF0
 * Callers:
 *     ??0CPenWorkspaceExperienceManager@@QEAA@XZ @ 0x180065664 (--0CPenWorkspaceExperienceManager@@QEAA@XZ.c)
 *     ??0CSoftLandingExperienceManager@@QEAA@XZ @ 0x1800C110C (--0CSoftLandingExperienceManager@@QEAA@XZ.c)
 *     ??0CDevicePickerExperienceManager@@QEAA@XZ @ 0x1801E7208 (--0CDevicePickerExperienceManager@@QEAA@XZ.c)
 *     ??0CHostExperienceManager@@QEAA@XZ @ 0x1801E89FC (--0CHostExperienceManager@@QEAA@XZ.c)
 *     ??0CSharePickerExperienceManager@@QEAA@XZ @ 0x1801F8294 (--0CSharePickerExperienceManager@@QEAA@XZ.c)
 *     ??0CTestExperienceManager@@QEAA@XZ @ 0x18020C864 (--0CTestExperienceManager@@QEAA@XZ.c)
 *     ??0CBaseTrayFlyoutExperienceManager@@QEAA@HH@Z @ 0x18020E488 (--0CBaseTrayFlyoutExperienceManager@@QEAA@HH@Z.c)
 *     ??0CInputDialExperienceManager@@QEAA@XZ @ 0x18022C3BC (--0CInputDialExperienceManager@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSingleViewShellExperience::CSingleViewShellExperience(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 48) = 0;
  *(_WORD *)(a1 + 52) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 76) = 1;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = a2;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_DWORD *)(a1 + 136) = SHTaskPoolGetUniqueContext();
  *(_DWORD *)(a1 + 140) = a3;
  *(_DWORD *)(a1 + 144) = 0;
  *(_WORD *)(a1 + 148) = 0;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_DWORD *)(a1 + 168) = 0;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  result = a1;
  *(_BYTE *)(a1 + 208) = 0;
  return result;
}
