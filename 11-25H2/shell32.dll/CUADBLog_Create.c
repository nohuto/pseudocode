/*
 * XREFs of ?CUADBLog_Create@@YAPEAVCUADBLog@@XZ
 * Callers:
 *     ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z
 * Callees:
 *     ??0CUADBLog@@IEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Initialize@CUADBLog@@UEAAJPEAUHKEY__@@K@Z
 *     ?Release@CUADBLog@@QEAAKXZ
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
      if ( !v4 || (int)CUADBLog::Initialize(v4, v1, 1) >= 0 )
      {
        goto LABEL_6;
      }
      CUADBLog::Release(v3);
    }
    LODWORD(v3) = 0;
LABEL_6:
    RegCloseKey(v1);
    LODWORD(v0) = (_DWORD)v3;
  }
  return (int)v0;
}
