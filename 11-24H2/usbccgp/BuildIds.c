/*
 * XREFs of BuildIds @ 0x140023B64
 * Callers:
 *     PopulateFunctionDescriptorArray @ 0x140024FDC (PopulateFunctionDescriptorArray.c)
 *     PopulateFunctionDescriptorElement @ 0x140025164 (PopulateFunctionDescriptorElement.c)
 * Callees:
 *     CdcBuildCompatibleIDs @ 0x14002226C (CdcBuildCompatibleIDs.c)
 *     CdcBuildHardwareIDs @ 0x140023EDC (CdcBuildHardwareIDs.c)
 *     DuplicateUnicodeToString @ 0x140024800 (DuplicateUnicodeToString.c)
 */

__int64 __fastcall BuildIds(__int64 a1, __int64 a2, _UNICODE_STRING *a3)
{
  wchar_t *Pool2; // rax
  wchar_t *v6; // rdi
  int v7; // ebx
  __int64 v8; // rdx
  unsigned __int8 *v9; // r9
  __int64 v11; // [rsp+20h] [rbp-28h]
  int v12; // [rsp+20h] [rbp-28h]
  int v13; // [rsp+28h] [rbp-20h]
  __int16 v14; // [rsp+68h] [rbp+20h] BYREF

  Pool2 = (wchar_t *)ExAllocatePool2(256LL, 1024LL, 1130525525LL);
  v6 = Pool2;
  if ( Pool2 )
  {
    v13 = *(_DWORD *)(a2 + 44);
    v11 = *(_QWORD *)(a2 + 32);
    v14 = 0;
    v7 = CdcBuildHardwareIDs(Pool2, v11, v13);
    if ( v7 >= 0 )
    {
      v7 = DuplicateUnicodeToString(a3 + 1, v6);
      if ( v7 >= 0 )
      {
        v9 = *(unsigned __int8 **)(a2 + 32);
        v12 = *(_DWORD *)(a2 + 44);
        v14 = 0;
        v7 = CdcBuildCompatibleIDs(v6, v8, &v14, v9, v12);
        if ( v7 >= 0 )
        {
          v7 = DuplicateUnicodeToString(a3 + 2, v6);
          if ( v7 >= 0 )
            RtlInitUnicodeString(a3 + 3, 0LL);
        }
      }
    }
    ExFreePoolWithTag(v6, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v7;
}
