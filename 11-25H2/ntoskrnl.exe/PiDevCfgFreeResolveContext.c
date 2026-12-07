/*
 * XREFs of PiDevCfgFreeResolveContext
 * Callers:
 *     PiDevCfgConfigureDeviceKeys
 *     PiDevCfgInitResolveContext
 *     PiDevCfgVerifyDeviceAllowed
 * Callees:
 *     ExFreePoolWithTag
 *     PiDevCfgFreeVariable
 *     ZwClose
 */

void __fastcall PiDevCfgFreeResolveContext(__int64 a1)
{
  unsigned int i; // ebx
  UNICODE_STRING **v3; // rdx
  UNICODE_STRING *v4; // rcx
  void *v5; // rcx
  UNICODE_STRING *v6; // rax

  if ( *(_QWORD *)(a1 + 24) )
  {
    for ( i = 0; i < 0x7F; ++i )
    {
      while ( 1 )
      {
        v3 = (UNICODE_STRING **)(*(_QWORD *)(a1 + 24) + 16LL * i);
        v4 = *v3;
        if ( *v3 == (UNICODE_STRING *)v3 )
        {
          break;
        }
        if ( (UNICODE_STRING **)v4->Buffer != v3
          || (v6 = *(UNICODE_STRING **)&v4->Length, *(UNICODE_STRING **)(*(_QWORD *)&v4->Length + 8LL) != v4) )
        {
          __fastfail(3u);
        }
        *v3 = v6;
        v6->Buffer = (wchar_t *)v3;
        PiDevCfgFreeVariable(v4);
      }
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 24), 0);
  }
  v5 = *(void **)(a1 + 16);
  if ( v5 )
  {
    ZwClose(v5);
  }
}
