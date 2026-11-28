/*
 * XREFs of ?Merge@ETWForwarder@Diagnostics@Microsoft@@UEAAXAEBVIForwarder@23@@Z @ 0x180119440
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ETWForwarder::Merge(
        Microsoft::Diagnostics::ETWForwarder *this,
        const struct Microsoft::Diagnostics::IForwarder *a2)
{
  __int64 v3; // rax
  char v4; // r9
  __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rax
  unsigned __int8 v9; // cl
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)a2 + 8) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x67,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)0x80070057LL,
      v10);
  if ( *((_BYTE *)a2 + 81) != *((_BYTE *)this + 81) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x6C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)0x87C51012LL,
      v10);
  v3 = *((_QWORD *)a2 + 6) - *((_QWORD *)this + 6);
  if ( !v3 )
    v3 = *((_QWORD *)a2 + 7) - *((_QWORD *)this + 7);
  if ( v3 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x6D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)0x87C51012LL,
      v10);
  v4 = *((_BYTE *)this + 82);
  v5 = *((_QWORD *)a2 + 9);
  v6 = *((_QWORD *)a2 + 8);
  if ( !v4 )
  {
    if ( v6 )
    {
      v7 = *((_QWORD *)this + 8);
      if ( v7 )
      {
        *((_QWORD *)this + 8) = v6 | v7;
LABEL_10:
        v8 = (_QWORD *)((char *)this + 72);
        if ( v5 && *v8 )
          v5 &= *v8;
        else
          v5 = 0LL;
        goto LABEL_12;
      }
    }
    v6 = 0LL;
  }
  *((_QWORD *)this + 8) = v6;
  if ( !v4 )
    goto LABEL_10;
  v8 = (_QWORD *)((char *)this + 72);
LABEL_12:
  *v8 = v5;
  *((_BYTE *)this + 82) = 0;
  v9 = *((_BYTE *)a2 + 80);
  if ( *((_BYTE *)this + 80) >= v9 )
    v9 = *((_BYTE *)this + 80);
  *((_BYTE *)this + 80) = v9;
  std::vector<std::pair<std::string,unsigned __int64>>::_Insert_counted_range<std::pair<std::string,unsigned __int64> const *>(
    (char *)this + 120,
    *((_QWORD *)this + 16),
    *((_QWORD *)a2 + 15),
    0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)a2 + 16) - *((_QWORD *)a2 + 15)) >> 3));
}
