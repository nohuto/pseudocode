/*
 * XREFs of SeSetImageBaseAddress
 * Callers:
 *     MiCaptureSecureImageBaseAddress
 *     MiRelocateImage
 *     MiRelocateImageAgain
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall SeSetImageBaseAddress(__int64 a1)
{
  if ( qword_140F05080 )
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
  else
  {
    return 3221225659LL;
  }
}
