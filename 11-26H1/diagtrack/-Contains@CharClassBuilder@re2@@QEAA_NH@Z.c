/*
 * XREFs of ?Contains@CharClassBuilder@re2@@QEAA_NH@Z @ 0x180217E70
 * Callers:
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x18021DBE0 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     ?PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z @ 0x1802207E0 (-PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall re2::CharClassBuilder::Contains(re2::CharClassBuilder *this, int a2)
{
  __int64 *v2; // r8
  __int64 *v3; // rcx
  __int64 *i; // rax

  v2 = (__int64 *)*((_QWORD *)this + 2);
  v3 = v2;
  for ( i = (__int64 *)v2[1]; !*((_BYTE *)i + 25); i = (__int64 *)*i )
  {
    if ( *((_DWORD *)i + 8) >= a2 )
      v3 = i;
    else
      i += 2;
  }
  if ( *((_BYTE *)v3 + 25) || a2 < *((_DWORD *)v3 + 7) )
    v3 = v2;
  return v3 != v2;
}
