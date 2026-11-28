/*
 * XREFs of ?CUADBLog_Create@@YAPEAVCUADBLog@@XZ @ 0x1800487B8
 * Callers:
 *     ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z @ 0x180048854 (-GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CUADBLog@@IEAA@XZ @ 0x1800485B4 (--0CUADBLog@@IEAA@XZ.c)
 *     ?Initialize@CUADBLog@@UEAAJPEAUHKEY__@@K@Z @ 0x1801638D0 (-Initialize@CUADBLog@@UEAAJPEAUHKEY__@@K@Z.c)
 *     ?Release@CUADBLog@@QEAAKXZ @ 0x1802290E0 (-Release@CUADBLog@@QEAAKXZ.c)
 */

int CUADBLog_Create(void)
{
  HKEY v0; // rax
  HKEY v1; // rdi
  CUADBLog *v2; // rax
  CUADBLog *v3; // rbx
  CUADBLog *v4; // rax

  LODWORD(v0) = SHGetShellKeyEx((LPCWSTR)1);
  v1 = v0;
  if ( v0 )
  {
    v2 = (CUADBLog *)operator new(0xB20uLL);
    if ( v2 )
    {
      v4 = CUADBLog::CUADBLog(v2);
      v3 = v4;
      if ( !v4 || (int)CUADBLog::Initialize(v4, v1, 1u) >= 0 )
        goto LABEL_6;
      CUADBLog::Release(v3);
    }
    LODWORD(v3) = 0;
LABEL_6:
    RegCloseKey(v1);
    LODWORD(v0) = (_DWORD)v3;
  }
  return (int)v0;
}
