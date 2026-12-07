/*
 * XREFs of ?Init@CNtDeleteKey@@QEAA_NXZ
 * Callers:
 *     ?SafeRegCreateKeyEx@@YAJPEAUHKEY__@@PEBGKPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAPEAU1@PEAK@Z
 * Callees:
 *     <none>
 */

bool __fastcall CNtDeleteKey::Init(CNtDeleteKey *this)
{
  HMODULE Library; // rax

  if ( hLibModule && qword_180069BF8 )
  {
    LOBYTE(Library) = 1;
  }
  else
  {
    Library = LoadLibraryExW(L"ntdll.dll", 0LL, 0x800u);
    hLibModule = Library;
    if ( Library )
    {
      qword_180069BF8 = (__int64)GetProcAddress(Library, "NtDeleteKey");
      LOBYTE(Library) = qword_180069BF8 != 0;
    }
  }
  return (char)Library;
}
