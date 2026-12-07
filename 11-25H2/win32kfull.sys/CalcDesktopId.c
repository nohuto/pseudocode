/*
 * XREFs of ?CalcDesktopId@@YAJPEA_K@Z
 * Callers:
 *     ?xxxCreateDesktopEx2@@YAJPEAUtagWINDOWSTATION@@PEAU_ACCESS_STATE@@DPEAU_UNICODE_STRING@@KPEAPEAX@Z
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall CalcDesktopId(_LUID *a1)
{
  NTSTATUS result; // eax
  bool v3; // zf
  _LUID v4; // rcx
  _LUID Luid; // [rsp+30h] [rbp+8h] BYREF

  *a1 = (_LUID)-1LL;
  Luid = 0LL;
  while ( 1 )
  {
    result = ZwAllocateLocallyUniqueId(&Luid);
    if ( result < 0 )
    {
      break;
    }
    v4 = Luid;
    v3 = Luid == 0LL;
    *a1 = Luid;
    if ( !v3 && v4 != -1LL )
    {
      return 0;
    }
  }
  return result;
}
