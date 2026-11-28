/*
 * XREFs of ?Merge@ETWForwarder@Diagnostics@Microsoft@@UEAAXAEBVIForwarder@23@@Z @ 0x18015DCB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ETWForwarder::Merge(
        Microsoft::Diagnostics::ETWForwarder *this,
        const struct Microsoft::Diagnostics::IForwarder *a2)
{
  __int64 v3; // rax
  char v4; // r10
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // r8
  unsigned __int8 v8; // cl
  __int64 v9; // rax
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
    if ( v6 && (v7 = *((_QWORD *)this + 8)) != 0 )
      v6 |= v7;
    else
      v6 = 0LL;
  }
  *((_QWORD *)this + 8) = v6;
  if ( !v4 )
  {
    if ( v5 && (v9 = *((_QWORD *)this + 9)) != 0 )
      v5 &= v9;
    else
      v5 = 0LL;
  }
  *((_QWORD *)this + 9) = v5;
  *((_BYTE *)this + 82) = 0;
  v8 = *((_BYTE *)a2 + 80);
  if ( *((_BYTE *)this + 80) >= v8 )
    v8 = *((_BYTE *)this + 80);
  *((_BYTE *)this + 80) = v8;
  std::vector<std::pair<std::string,unsigned __int64>>::_Insert_counted_range<std::pair<std::string,unsigned __int64> const *>(
    (char *)this + 120,
    *((_QWORD *)this + 16),
    *((_QWORD *)a2 + 15),
    0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)a2 + 16) - *((_QWORD *)a2 + 15)) >> 3));
}
