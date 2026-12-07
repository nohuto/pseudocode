/*
 * XREFs of LdrpQueryIllegalCWDDevices
 * Callers:
 *     LdrpInitializeExecutionOptions
 * Callees:
 *     RtlQueryImageFileKeyOption
 */

void __fastcall LdrpQueryIllegalCWDDevices(void *a1)
{
  int v1; // ecx
  int v2; // eax
  int v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  if ( !a1
    || RtlQueryImageFileKeyOption(a1, (wchar_t *)L"CWDIllegalInDLLSearch", 4, (ULONG *)&v3, 4u, 0LL) < 0
    || (v1 = v3, (unsigned int)(v3 + 1) > 3) )
  {
    v1 = (SharedUserData.MitigationPolicies >> 4) & 3;
    if ( v1 == 3 )
    {
      v1 = -1;
    }
  }
  if ( v1 == -1 )
  {
    LdrpIllegalCWDDevices = -1;
  }
  else if ( v1 == 1 )
  {
    LdrpIllegalCWDDevices = 0x2000;
  }
  else
  {
    v2 = 16;
    if ( v1 != 2 )
    {
      v2 = 0;
    }
    LdrpIllegalCWDDevices = v2;
  }
}
