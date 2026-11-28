/*
 * XREFs of ?CountEntries@CTravelLog@@UEAAKPEAUIUnknown@@@Z @ 0x180431B80
 * Callers:
 *     <none>
 * Callees:
 *     ?CanInvoke@CTravelEntry@@QEAAHPEAUIUnknown@@H@Z @ 0x1800279F0 (-CanInvoke@CTravelEntry@@QEAAHPEAUIUnknown@@H@Z.c)
 */

__int64 __fastcall CTravelLog::CountEntries(CTravelLog *this, struct IUnknown *a2)
{
  __int64 v2; // rdi
  unsigned int v3; // ebx
  BOOL v5; // esi
  BOOL v6; // eax
  unsigned int v7; // ecx

  v2 = *((_QWORD *)this + 7);
  v3 = 0;
  v5 = 1;
  while ( v2 )
  {
    v6 = CTravelEntry::CanInvoke((CTravelEntry *)v2, a2, v5);
    v7 = v3 + 1;
    if ( !v6 )
      v7 = v3;
    v3 = v7;
    v5 = v5 && *(_DWORD *)(v2 + 36) == 2;
    v2 = *(_QWORD *)(v2 + 128);
  }
  return v3;
}
