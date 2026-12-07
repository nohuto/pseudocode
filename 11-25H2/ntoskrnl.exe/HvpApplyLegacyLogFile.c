/*
 * XREFs of HvpApplyLegacyLogFile
 * Callers:
 *     HvApplyLogFiles
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HvpApplyLogEntryDataToFileBackedHive
 *     HvpGenerateLogMetadata
 *     HvpIsMetadataArrayCoherent
 *     HvpUpdateRecoveryVector
 *     RtlNumberOfSetBits
 */

__int64 __fastcall HvpApplyLegacyLogFile(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        ULONG_PTR a4,
        __int64 a5,
        __int64 a6,
        RTL_BITMAP *a7)
{
  unsigned int v9; // eax
  __int64 v10; // rcx
  int v11; // ebx
  ULONG v12; // r14d
  unsigned int v13; // r14d
  __int64 v14; // rax
  _DWORD *v15; // rsi
  unsigned int v16; // r15d
  unsigned int v18; // [rsp+30h] [rbp-61h] BYREF
  _DWORD *v19; // [rsp+38h] [rbp-59h] BYREF
  unsigned int v20; // [rsp+40h] [rbp-51h]
  _DWORD BitMapHeader[5]; // [rsp+44h] [rbp-4Dh] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+58h] [rbp-39h]
  __int64 v23; // [rsp+60h] [rbp-31h]
  unsigned int v24[2]; // [rsp+68h] [rbp-29h] BYREF
  __int64 v25; // [rsp+70h] [rbp-21h]
  int v26; // [rsp+78h] [rbp-19h]
  unsigned int v27; // [rsp+7Ch] [rbp-15h]
  __int128 v28; // [rsp+80h] [rbp-11h]

  v23 = a6;
  v9 = a1[10];
  v10 = *(_QWORD *)(a2 + 16);
  v20 = v9 >> 12;
  BugCheckParameter2 = a4;
  BitMapHeader[0] = 0;
  BitMapHeader[2] = 0;
  v19 = 0LL;
  v25 = 0LL;
  v28 = 0LL;
  v18 = 0;
  v11 = guard_dispatch_icall_no_overrides(v10, 512LL, (v9 >> 12) + 4, &v19);
  if ( v11 >= 0 )
  {
    if ( *v19 == 1414678852 )
    {
      BitMapHeader[1] = a1[10] >> 9;
      *(_QWORD *)&BitMapHeader[3] = v19 + 1;
      v12 = RtlNumberOfSetBits((PRTL_BITMAP)&BitMapHeader[1]);
      if ( v12 )
      {
        v13 = v12 << 9;
        HvpGenerateLogMetadata((PRTL_BITMAP)&BitMapHeader[1], 0LL, &v18);
        v14 = guard_dispatch_icall_no_overrides(8 * v18, 0LL, 859000131LL);
        v15 = (_DWORD *)v14;
        if ( v14 )
        {
          HvpGenerateLogMetadata((PRTL_BITMAP)&BitMapHeader[1], v14, &v18);
          v16 = v18;
          v26 = a1[10];
          v24[0] = 1162638920;
          v27 = v18;
          v24[1] = v13 + 8 * (v18 + 5);
          if ( HvpIsMetadataArrayCoherent(v24, (__int64)v15, v18) )
          {
            v11 = guard_dispatch_icall_no_overrides(*(_QWORD *)(a2 + 16), (v20 + 1027) & 0xFFFFFE00, v13, &v19);
            if ( v11 >= 0 )
            {
              v11 = HvpApplyLogEntryDataToFileBackedHive(
                      BugCheckParameter2,
                      (__int64)v24,
                      (__int64)v15,
                      (__int64)v19,
                      v13,
                      BitMapHeader);
              if ( v11 >= 0 )
              {
                if ( (v25 & 1) != 0 )
                {
                  a1[36] |= 1u;
                }
                if ( a7 )
                {
                  HvpUpdateRecoveryVector(v15, v16, a7);
                }
                v11 = 1073741833;
              }
            }
          }
          else
          {
            v11 = -1073741492;
          }
          guard_dispatch_icall_no_overrides((__int64)v15, 8 * v16);
        }
        else
        {
          return (unsigned int)-1073741801;
        }
      }
      else
      {
        return 0;
      }
    }
    else if ( BYTE2(NlsMbOemCodePageTag) || (CmpBootType & 6) != 0 )
    {
      a1[1022] |= 4u;
      return 1073741833;
    }
    else
    {
      return (unsigned int)-1073741492;
    }
  }
  return (unsigned int)v11;
}
