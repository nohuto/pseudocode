/*
 * XREFs of cParseFontResources
 * Callers:
 *     ?UmfdEscParseFontResources@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 * Callees:
 *     ?pvFindResource@@YAPEAXPEAX0HHPEAK@Z
 */

__int64 __fastcall cParseFontResources(__int64 a1, _QWORD *a2, _QWORD *a3, PVOID *a4)
{
  _QWORD *v5; // r14
  _QWORD *v6; // r12
  __int64 v8; // r13
  __int64 v9; // rcx
  int NumberOfIdEntries; // edi
  unsigned __int64 *v11; // rax
  PIMAGE_RESOURCE_DIRECTORY v12; // r12
  signed int i; // r14d
  unsigned __int64 Resource; // rax
  unsigned __int64 *v15; // rdx
  unsigned int v17[4]; // [rsp+40h] [rbp-78h] BYREF
  PIMAGE_RESOURCE_DIRECTORY ResourceDirectory; // [rsp+50h] [rbp-68h] BYREF
  unsigned __int64 *v19; // [rsp+58h] [rbp-60h]
  PIMAGE_RESOURCE_DIRECTORY v20; // [rsp+60h] [rbp-58h]
  __int64 v21; // [rsp+68h] [rbp-50h]
  unsigned __int64 *v22; // [rsp+70h] [rbp-48h]

  v5 = a3;
  v6 = a2;
  ResourceDirectory = 0LL;
  *a2 = 0LL;
  *a3 = 0LL;
  v8 = a1 + 16;
  v21 = a1 + 16;
  v9 = *(_QWORD *)(a1 + 16);
  if ( *(_WORD *)v9 == 23117 && *(_DWORD *)(v9 + 60) > *(_DWORD *)(a1 + 24) )
  {
    return 0LL;
  }
  if ( LdrResFindResourceDirectory((PVOID)(v9 | 1), (PCWSTR)8, 0LL, &ResourceDirectory, 0LL, 0LL, 0) < 0 )
  {
    return 0LL;
  }
  NumberOfIdEntries = ResourceDirectory->NumberOfIdEntries;
  if ( !ResourceDirectory->NumberOfIdEntries )
  {
    return 0LL;
  }
  if ( a4 )
  {
    v11 = (unsigned __int64 *)EngAllocMem(1u, 8 * NumberOfIdEntries, 0x64666D42u);
    v19 = v11;
    *a4 = v11;
    if ( v11 )
    {
      v12 = ResourceDirectory + 1;
      for ( i = 0; ; ++i )
      {
        v20 = v12;
        v17[1] = i;
        if ( i >= NumberOfIdEntries )
        {
          break;
        }
        v17[0] = 0;
        Resource = pvFindResource(
                     (void *)(*(_QWORD *)v8 + 1LL),
                     *(_QWORD *)v8 + *(unsigned int *)(a1 + 24),
                     LOWORD(v12->Characteristics),
                     8,
                     v17);
        v15 = v19;
        *v19 = Resource;
        v19 = v15 + 1;
        v22 = v15 + 1;
        if ( !Resource )
        {
          NumberOfIdEntries = 0;
          v17[2] = 0;
          break;
        }
        v12 = (PIMAGE_RESOURCE_DIRECTORY)((char *)v12 + 8);
      }
      v5 = a3;
      v6 = a2;
      goto LABEL_13;
    }
    return 0LL;
  }
LABEL_13:
  if ( NumberOfIdEntries <= 0 )
  {
    if ( a4 )
    {
      EngFreeMem(*a4);
      *a4 = 0LL;
    }
  }
  else
  {
    *v6 = *(_QWORD *)v8;
    *v5 = *(unsigned int *)(a1 + 24);
  }
  return (unsigned int)NumberOfIdEntries;
}
