/*
 * XREFs of ?Init@CFTEnumAssocInfo@@UEAAJKPEBGK@Z @ 0x1805DD970
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CFTEnumAssocInfo::Init(CFTEnumAssocInfo *this, int a2, char *a3, int a4)
{
  unsigned int v4; // r10d

  v4 = -2147024809;
  if ( (a2 & 3u) - 1 <= 1 || (a2 & 4) != 0 )
  {
    v4 = 0;
    *((_DWORD *)this + 3) = a2;
    *((_DWORD *)this + 134) = a4;
    if ( a3 )
      StringCchCopyW((char *)this + 16, 260LL, a3);
    else
      *((_WORD *)this + 8) = 0;
  }
  return v4;
}
