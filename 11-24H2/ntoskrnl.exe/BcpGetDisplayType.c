/*
 * XREFs of BcpGetDisplayType
 * Callers:
 *     BgpDisplaySafeToPowerOffScreen
 *     BgpFwDisplayBugCheckProgressUpdate
 *     BgpFwDisplayBugCheckScreen
 *     BgpFwDisplayBugCheckScreenModernized
 * Callees:
 *     <none>
 */

__int64 __fastcall BcpGetDisplayType(_DWORD *a1)
{
  __int64 result; // rax
  __int64 i; // rdx

  result = 0LL;
  for ( i = 84LL; i < 420; i += 84LL )
  {
    if ( *a1 < *(_DWORD *)((char *)&unk_140E0F010 + i) )
    {
      break;
    }
    if ( a1[1] < *(_DWORD *)((char *)&unk_140E0F014 + i) )
    {
      break;
    }
    result = (unsigned int)(result + 1);
  }
  return result;
}
