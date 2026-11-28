/*
 * XREFs of ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x18001C42C
 * Callers:
 *     ?SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z @ 0x18001C4C8 (-SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z.c)
 *     ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z @ 0x18001D2AC (-FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details_abi::UsageIndexProperty::UpdateCount(wil::details_abi::UsageIndexProperty *this, int a2)
{
  _DWORD *v2; // rax
  bool v3; // zf
  _WORD *v4; // rax
  _DWORD *v5; // rcx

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
LABEL_11:
      *(_DWORD *)_o__errno() = 22;
      invalid_parameter_noinfo();
      return;
    }
    if ( *((_BYTE *)this + 2) == 2 )
    {
      v5 = (_DWORD *)*((_QWORD *)this + 2);
      if ( v5 )
      {
        if ( v2 )
        {
          *v5 = a2;
          return;
        }
        *v5 = 0;
      }
      goto LABEL_11;
    }
  }
}
