/*
 * XREFs of ?MergeKeywords@ETWForwarder@Diagnostics@Microsoft@@AEAAX_K0@Z @ 0x18011D090
 * Callers:
 *     ?Merge@ETWForwarder@Diagnostics@Microsoft@@UEAAXAEBVITriggerDef@23@@Z @ 0x18011D000 (-Merge@ETWForwarder@Diagnostics@Microsoft@@UEAAXAEBVITriggerDef@23@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ETWForwarder::MergeKeywords(
        Microsoft::Diagnostics::ETWForwarder *this,
        __int64 a2,
        __int64 a3)
{
  char v3; // r10
  _QWORD *v4; // rax
  __int64 v5; // r9
  _QWORD *v6; // rax

  v3 = *((_BYTE *)this + 82);
  v4 = (_QWORD *)((char *)this + 64);
  v5 = a2;
  if ( !v3 )
  {
    if ( a2 && *v4 )
    {
      *v4 |= a2;
      goto LABEL_5;
    }
    v5 = 0LL;
  }
  *v4 = v5;
  if ( v3 )
  {
    v6 = (_QWORD *)((char *)this + 72);
    goto LABEL_7;
  }
LABEL_5:
  v6 = (_QWORD *)((char *)this + 72);
  if ( a3 && *v6 )
    a3 &= *v6;
  else
    a3 = 0LL;
LABEL_7:
  *v6 = a3;
  *((_BYTE *)this + 82) = 0;
}
