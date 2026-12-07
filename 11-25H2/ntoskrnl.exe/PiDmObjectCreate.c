/*
 * XREFs of PiDmObjectCreate
 * Callers:
 *     PiDmAddCacheReferenceForObject
 *     PiDmObjectManagerPopulate
 * Callees:
 *     _CmSetDeviceInterfacePathFormat
 *     _PnpValidateObjectName
 *     ExAllocatePool2
 *     PiDmCacheDataEncode
 *     PiDmGetCachedKeyIndex
 *     PiDmObjectRelease
 *     PnpAllocatePWSTR
 *     RtlHashUnicodeString
 */

__int64 __fastcall PiDmObjectCreate(unsigned int a1, _WORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebp
  DEVPROPKEY **v7; // r12
  unsigned int v8; // esi
  char *Pool2; // rax
  char *v10; // rdi
  signed int PWSTR; // ebx
  WCHAR **v12; // r14
  __int64 v13; // rcx
  WCHAR *v14; // rdx
  WCHAR *v15; // r8
  wchar_t *v16; // r8
  wchar_t *v17; // rax
  __int64 v18; // rdx
  wchar_t *v19; // rax
  _QWORD *v20; // rax
  _DWORD *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  unsigned int CachedKeyIndex; // eax
  UNICODE_STRING String; // [rsp+30h] [rbp-38h] BYREF
  int v27; // [rsp+70h] [rbp+8h] BYREF

  v3 = 0;
  LOBYTE(v27) = 0;
  *a3 = 0LL;
  switch ( a1 )
  {
    case 1u:
      v7 = &PiDmCachedDeviceKeys;
      v8 = 10;
      break;
    case 3u:
      v7 = &PiDmCachedDeviceInterfaceKeys;
      v8 = 1;
      break;
    case 5u:
      v7 = &PiDmCachedDeviceContainerKeys;
      v8 = 3;
      break;
    default:
      v7 = 0LL;
      v8 = 0;
      break;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 24 * v8 + 112, 'ZpnP');
  v10 = Pool2;
  if ( Pool2 )
  {
    v12 = (WCHAR **)(Pool2 + 16);
    *(_QWORD *)Pool2 = 0LL;
    *((_DWORD *)Pool2 + 2) = 1;
    *((_DWORD *)Pool2 + 7) = a1;
    PWSTR = PnpAllocatePWSTR(a2, 0x7FFFFFFFuLL, 0x5A706E50u, (PVOID *)Pool2 + 2);
    if ( PWSTR < 0 )
    {
      goto LABEL_44;
    }
    v14 = *v12;
    if ( a1 == 3 )
    {
      PWSTR = CmSetDeviceInterfacePathFormat(v13, v14, 0);
      if ( PWSTR < 0 )
      {
        goto LABEL_44;
      }
      v15 = *v12;
      PWSTR = 0;
      String = 0LL;
      v16 = v15 + 4;
      if ( !v16 )
      {
        goto LABEL_25;
      }
      v17 = v16;
      v18 = 0x7FFFLL;
      do
      {
        if ( !*v17 )
        {
          break;
        }
        ++v17;
        --v18;
      }
      while ( v18 );
    }
    else
    {
      PWSTR = PnpValidateObjectName(v13, (__int64)v14, a1);
      if ( PWSTR < 0 )
      {
        goto LABEL_44;
      }
      v16 = *v12;
      PWSTR = 0;
      String = 0LL;
      if ( !v16 )
      {
        goto LABEL_25;
      }
      v19 = v16;
      v18 = 0x7FFFLL;
      do
      {
        if ( !*v19 )
        {
          break;
        }
        ++v19;
        --v18;
      }
      while ( v18 );
    }
    PWSTR = v18 == 0 ? 0xC000000D : 0;
    if ( v18 )
    {
      String.Buffer = v16;
      String.Length = 2 * (0x7FFF - v18);
      String.MaximumLength = String.Length + 2;
    }
LABEL_25:
    if ( PWSTR >= 0 )
    {
      PWSTR = RtlHashUnicodeString(&String, 1u, 0, (PULONG)v10 + 6);
      if ( a1 == 1 )
      {
        v20 = v10 + 88;
        goto LABEL_34;
      }
      if ( a1 != 2 && a1 != 4 )
      {
        if ( a1 == 5 )
        {
          *((_QWORD *)v10 + 6) = v10 + 40;
          *((_QWORD *)v10 + 5) = v10 + 40;
          v20 = v10 + 64;
          goto LABEL_34;
        }
        if ( a1 != 6 )
        {
          goto LABEL_35;
        }
      }
      v20 = v10 + 40;
LABEL_34:
      *v20 = v20;
      v20[1] = v20;
LABEL_35:
      if ( v8 )
      {
        v21 = v10 + 112;
        v22 = v8;
        do
        {
          *v21 = 1;
          v21 += 6;
          --v22;
        }
        while ( v22 );
      }
      while ( v3 < 3 )
      {
        v23 = 7LL * v3;
        if ( a1 == LODWORD(PiDmAggregatedBooleanDefs[v23]) )
        {
          CachedKeyIndex = PiDmGetCachedKeyIndex((__int64)v7, v8, PiDmAggregatedBooleanDefs[v23 + 1]);
          if ( CachedKeyIndex >= v8 )
          {
            PWSTR = -1073741595;
            goto LABEL_44;
          }
          PWSTR = PiDmCacheDataEncode(
                    17,
                    &v27,
                    1u,
                    (int)v7[3 * CachedKeyIndex + 1],
                    HIDWORD(v7[3 * CachedKeyIndex + 1]),
                    (__int64)&v10[24 * CachedKeyIndex + 112]);
          if ( PWSTR < 0 )
          {
            goto LABEL_44;
          }
        }
        ++v3;
      }
      if ( PWSTR >= 0 )
      {
        *a3 = v10;
        return (unsigned int)PWSTR;
      }
    }
LABEL_44:
    PiDmObjectRelease(v10);
    return (unsigned int)PWSTR;
  }
  return (unsigned int)-1073741670;
}
