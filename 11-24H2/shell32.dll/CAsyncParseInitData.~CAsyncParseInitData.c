/*
 * XREFs of ??1CAsyncParseInitData@@QEAA@XZ
 * Callers:
 *     ??_GCAsyncParseInitData@@QEAAPEAXI@Z
 * Callees:
 *     ?Release@CShellUrl@@UEAAKXZ
 */

void __fastcall CAsyncParseInitData::~CAsyncParseInitData(HLOCAL *this)
{
  CShellUrl *v2; // rcx

  LocalFree(this[1]);
  v2 = (CShellUrl *)this[2];
  if ( v2 )
  {
    CShellUrl::Release(v2);
  }
}
