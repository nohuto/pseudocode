/*
 * XREFs of PiDevCfgFreeVariable
 * Callers:
 *     PiDevCfgFreeResolveContext
 *     PiDevCfgResolveVariable
 * Callees:
 *     _PnpCtxRegDeleteTree
 *     ExFreePoolWithTag
 *     RtlFreeAnsiString
 *     ZwClose
 */

void __fastcall PiDevCfgFreeVariable(PVOID P)
{
  void *v2; // rcx
  int v3; // edx

  RtlFreeAnsiString((PUNICODE_STRING)P + 1);
  v2 = (void *)*((_QWORD *)P + 5);
  if ( v2 )
  {
    v3 = *((_DWORD *)P + 8);
    if ( (_WORD)v3 == 0x8000 )
    {
      if ( (v3 & 0x100000) != 0 )
      {
        PnpCtxRegDeleteTree(*(__int64 *)&PiPnpRtlCtx, *((char **)P + 5), 0LL);
      }
      ZwClose(*((HANDLE *)P + 5));
    }
    else
    {
      ExFreePoolWithTag(v2, 0);
    }
  }
  ExFreePoolWithTag(P, 0);
}
