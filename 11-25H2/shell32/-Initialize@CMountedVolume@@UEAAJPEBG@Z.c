/*
 * XREFs of ?Initialize@CMountedVolume@@UEAAJPEBG@Z @ 0x1803EE010
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CMountedVolume::Initialize(CMountedVolume *this, char *a2)
{
  WCHAR *v2; // r10
  unsigned int v3; // r11d
  unsigned int v4; // ebx

  v4 = 0;
  if ( (int)StringCchCopyW((char *)this + 20, 260LL, a2) < 0 || PathCchAddBackslash(v2, v3) < 0 )
    return (unsigned int)-2147467259;
  return v4;
}
