/*
 * XREFs of ?MergeKeywords@ETWForwarder@Diagnostics@Microsoft@@AEAAX_K0@Z @ 0x18016901C
 * Callers:
 *     ?Merge@ETWForwarder@Diagnostics@Microsoft@@UEAAXAEBVITriggerDef@23@@Z @ 0x180168F90 (-Merge@ETWForwarder@Diagnostics@Microsoft@@UEAAXAEBVITriggerDef@23@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ETWForwarder::MergeKeywords(
        Microsoft::Diagnostics::ETWForwarder *this,
        __int64 a2,
        __int64 a3)
{
  char v3; // r9
  __int64 v4; // rax
  __int64 v5; // rax

  v3 = *((_BYTE *)this + 82);
  if ( !v3 )
  {
    if ( a2 && (v4 = *((_QWORD *)this + 8)) != 0 )
      a2 |= v4;
    else
      a2 = 0LL;
  }
  *((_QWORD *)this + 8) = a2;
  if ( !v3 )
  {
    if ( a3 && (v5 = *((_QWORD *)this + 9)) != 0 )
      a3 &= v5;
    else
      a3 = 0LL;
  }
  *((_QWORD *)this + 9) = a3;
  *((_BYTE *)this + 82) = 0;
}
