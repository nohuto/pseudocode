/*
 * XREFs of ??1CCscWorkOnlineErrorTaskDialog@@QEAA@XZ
 * Callers:
 *     ??_GCCscWorkOnlineErrorTaskDialog@@QEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall CCscWorkOnlineErrorTaskDialog::~CCscWorkOnlineErrorTaskDialog(CCscWorkOnlineErrorTaskDialog *this)
{
  __int64 v2; // rdi
  LPVOID *i; // rbx

  v2 = 0LL;
  for ( i = (LPVOID *)((char *)this + 176); (unsigned int)v2 < *((_DWORD *)this + 46); v2 = (unsigned int)(v2 + 1) )
  {
    LocalFree(*((HLOCAL *)*i + v2));
  }
  CoTaskMemFree(*i);
}
