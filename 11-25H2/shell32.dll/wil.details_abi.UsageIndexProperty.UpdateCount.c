/*
 * XREFs of ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z
 *     ?SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z
 * Callees:
 *     _invalid_parameter_noinfo
 */

void __fastcall wil::details_abi::UsageIndexProperty::UpdateCount(wil::details_abi::UsageIndexProperty *this, int a2)
{
  _DWORD *v2; // rax
  bool v3; // zf
  _WORD *v4; // rax

  v2 = (_DWORD *)((char *)this + 4);
  if ( *((_DWORD *)this + 1) != a2 )
  {
    v3 = *((_BYTE *)this + 2) == 1;
    *v2 = a2;
    if ( v3 )
    {
      v4 = (_WORD *)*((_QWORD *)this + 2);
      if ( v4 )
      {
        *v4 = a2;
        return;
      }
LABEL_7:
      *(_DWORD *)_o__errno(this) = 22;
      invalid_parameter_noinfo();
      return;
    }
    if ( *((_BYTE *)this + 2) == 2 )
    {
      this = (wil::details_abi::UsageIndexProperty *)*((_QWORD *)this + 2);
      if ( this )
      {
        if ( v2 )
        {
          *(_DWORD *)this = a2;
          return;
        }
        *(_DWORD *)this = 0;
      }
      goto LABEL_7;
    }
  }
}
