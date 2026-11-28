/*
 * XREFs of ?Merge@ETWForwarder@Diagnostics@Microsoft@@UEAAXAEBVITriggerDef@23@@Z @ 0x18011DC40
 * Callers:
 *     <none>
 * Callees:
 *     ?MergeKeywords@ETWForwarder@Diagnostics@Microsoft@@AEAAX_K0@Z @ 0x18011DCD0 (-MergeKeywords@ETWForwarder@Diagnostics@Microsoft@@AEAAX_K0@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ETWForwarder::Merge(
        Microsoft::Diagnostics::ETWForwarder *this,
        const struct Microsoft::Diagnostics::ITriggerDef *a2)
{
  __int64 v3; // rax
  __int64 v4; // r11
  unsigned __int8 v5; // cl
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)a2 + 48) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x52,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)0x80070057LL,
      v6);
  v3 = *((_QWORD *)a2 + 7) - *((_QWORD *)this + 6);
  if ( !v3 )
    v3 = *((_QWORD *)a2 + 8) - *((_QWORD *)this + 7);
  if ( v3 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x57,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)0x87C51012LL,
      v6);
  Microsoft::Diagnostics::ETWForwarder::MergeKeywords(this, *((_QWORD *)a2 + 10), *((_QWORD *)a2 + 10));
  v5 = *(_BYTE *)(v4 + 88);
  if ( *((_BYTE *)this + 80) >= v5 )
    v5 = *((_BYTE *)this + 80);
  *((_BYTE *)this + 80) = v5;
}
