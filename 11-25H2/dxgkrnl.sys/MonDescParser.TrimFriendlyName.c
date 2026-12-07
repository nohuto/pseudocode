/*
 * XREFs of ?TrimFriendlyName@MonDescParser@@YA_KPEAG_K@Z
 * Callers:
 *     ?DisplayID_GetUserFriendlyNameWithTrim@@YAJPEBUDisplayIDObj@@PEAGEPEAE@Z
 *     ?EDIDV1_ObtainDisplayConfigFriendlyNameWithTrim@@YAJPEBEPEAG@Z
 * Callees:
 *     memmove
 */

unsigned __int64 __fastcall MonDescParser::TrimFriendlyName(MonDescParser *this, unsigned __int16 *a2)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 v4; // rax
  __int16 v5; // dx
  _WORD *v6; // rdx
  unsigned __int64 v7; // rdi

  v2 = (unsigned __int64)a2;
  v4 = 0LL;
  if ( a2 )
  {
    do
    {
      v5 = *((_WORD *)this + v4);
      if ( v5 != 32 && (unsigned __int16)(v5 - 9) > 4u )
      {
        break;
      }
      ++v4;
    }
    while ( v4 < v2 );
    if ( v2 > v4 )
    {
      v6 = (_WORD *)((char *)this + 2 * v2 - 2);
      do
      {
        if ( *v6 != 32 && (unsigned __int16)(*v6 - 9) > 4u )
        {
          break;
        }
        --v2;
        --v6;
      }
      while ( v2 > v4 );
    }
  }
  v7 = v2 - v4;
  memmove(this, (char *)this + 2 * v4, 2 * v7);
  *((_WORD *)this + v7) = 0;
  return v7;
}
