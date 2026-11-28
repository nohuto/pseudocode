/*
 * XREFs of GetUnicodeFileInfo @ 0x180062E68
 * Callers:
 *     SetupMainNlsFiles @ 0x180062C20 (SetupMainNlsFiles.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetUnicodeFileInfo(_WORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rcx
  _WORD *v5; // r10
  __int64 v6; // rax
  _WORD *v7; // r9
  __int64 v8; // rcx
  _WORD *v9; // rdx

  if ( !qword_1803AFCB0 )
  {
    v2 = (unsigned __int16)(a1[(unsigned __int16)*a1] + *a1);
    v3 = (unsigned __int16)(a1[v2] + v2);
    v4 = (unsigned __int16)(a1[v3] + v3);
    v5 = &a1[v4];
    v6 = (unsigned __int16)(*v5 + v4);
    v7 = &a1[v6];
    v8 = (unsigned __int16)(*v7 + v6);
    v9 = &a1[v8];
    LOWORD(v8) = *v9 + v8;
    qword_1803AFCB8 = (__int64)(v5 + 1);
    qword_1803AFCC0 = (__int64)(v7 + 1);
    qword_1803AFCC8 = (__int64)(v9 + 1);
    qword_1803AFCD0 = (__int64)&a1[(unsigned __int16)v8 + 1];
    qword_1803AFCB0 = (__int64)(a1 + 1);
  }
  return 0LL;
}
