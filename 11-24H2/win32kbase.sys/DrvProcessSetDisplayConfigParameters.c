/*
 * XREFs of ?DrvProcessSetDisplayConfigParameters@@YAJAEAU_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION@@IPEAUtagDESKTOP@@PEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     DrvProcessDxgkDisplayCallout
 * Callees:
 *     __security_check_cookie
 *     DrvGetDisplayConfigBufferSizesInternal
 *     DrvQueryDisplayConfigInternal
 *     GreDeleteFastMutex
 *     memmove
 *     PALLOCMEM
 *     xxxUserSetDisplayConfig
 */

__int64 __fastcall DrvProcessSetDisplayConfigParameters(
        struct _D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION *a1,
        unsigned int a2,
        struct tagDESKTOP *a3,
        unsigned __int8 *a4,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a5)
{
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int64 v7; // r15
  char *v8; // rdi
  __int64 v9; // r13
  __int64 v10; // rbx
  unsigned int v11; // edx
  __int64 result; // rax
  unsigned int v13; // r12d
  __int64 v14; // r8
  unsigned int v15; // ecx
  unsigned int v16; // eax
  enum DISPLAYCONFIG_TOPOLOGY_ID *v17; // rax
  unsigned int v18; // r14d
  int v19; // esi
  unsigned int v20; // esi
  unsigned int v21; // edx
  char *v22; // rcx
  unsigned int j; // edx
  __int64 v24; // rcx
  unsigned int v25; // [rsp+60h] [rbp-61h] BYREF
  unsigned int v26; // [rsp+64h] [rbp-5Dh]
  unsigned int v27; // [rsp+68h] [rbp-59h] BYREF
  int v28; // [rsp+6Ch] [rbp-55h] BYREF
  unsigned int v29; // [rsp+70h] [rbp-51h]
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v30; // [rsp+78h] [rbp-49h]
  _BYTE *v31; // [rsp+80h] [rbp-41h]
  struct tagDESKTOP *v32; // [rsp+88h] [rbp-39h]
  __int64 v33; // [rsp+90h] [rbp-31h]
  enum DISPLAYCONFIG_TOPOLOGY_ID *i; // [rsp+98h] [rbp-29h]
  _OWORD v35[2]; // [rsp+A0h] [rbp-21h] BYREF
  __int64 v36; // [rsp+C0h] [rbp-1h]

  v5 = *(_OWORD *)((char *)a1 + 40);
  v28 = -1;
  v6 = *(_OWORD *)((char *)a1 + 56);
  v7 = *((_QWORD *)a1 + 2);
  v8 = 0LL;
  v9 = *((unsigned int *)a1 + 2);
  v10 = a2;
  v11 = (*(char *)a1 >> 31) & 4;
  v31 = a4;
  v32 = a3;
  v30 = a5;
  v33 = v7;
  v29 = v11;
  v35[0] = v5;
  v36 = *((_QWORD *)a1 + 9);
  v35[1] = v6;
  if ( (v10 & 0xF) != 0 )
  {
    if ( (v10 & 0x30) == 0 )
    {
      return xxxUserSetDisplayConfig(
               v9,
               (struct DISPLAYCONFIG_PATH_INFO_INTERNAL *)v7,
               v10,
               v11,
               (__int64)a3,
               0,
               0LL,
               0LL,
               a4,
               a5,
               v35);
    }
    WdLogSingleEntry2(2LL, v10, (__int64)a3);
    WdLogGlobalForLineNumber = 16996;
    return 3221225485LL;
  }
  if ( !v7 )
  {
    WdLogSingleEntry3(1LL, v9, v10, (__int64)a3);
    WdLogGlobalForLineNumber = 17026;
    return 3221225485LL;
  }
  v25 = 0;
  v13 = (v10 & 0x20F) != 0 ? 4 : 2;
  result = DrvGetDisplayConfigBufferSizesInternal(v13, &v25);
  if ( (int)result >= 0 )
  {
    v15 = v25;
    v26 = v25;
    v16 = v25 + v9;
    v25 = v16;
    if ( v16 )
    {
      v8 = (char *)PALLOCMEM(216 * v16, 1936876615LL, v14);
      if ( !v8 )
      {
        return 3221225495LL;
      }
      v16 = v25;
      v15 = v26;
    }
    v27 = v16;
    v17 = (enum DISPLAYCONFIG_TOPOLOGY_ID *)((unsigned __int64)&v28 & -(__int64)((v13 & 4) != 0));
    for ( i = v17; ; v17 = i )
    {
      v18 = v15;
      v19 = DrvQueryDisplayConfigInternal(v13, &v27, v8, v17);
      if ( v19 < 0 )
      {
        break;
      }
      if ( v27 != v26 )
      {
        v19 = -1071774893;
        break;
      }
      v20 = 0;
      if ( (_DWORD)v9 )
      {
        v21 = v25;
        while ( v20 < v18 )
        {
          v22 = &v8[216 * v20];
          if ( *((_DWORD *)v22 + 4) == *(_DWORD *)(v7 + 16) && *((_DWORD *)v22 + 5) == *(_DWORD *)(v7 + 20) )
          {
            if ( v20 < v21 - 1 )
            {
              memmove(v22, v22 + 216, 216LL * (v21 - v20 - 1));
              v21 = v25;
            }
            --v18;
          }
          else
          {
            ++v20;
          }
        }
        memmove(&v8[216 * v18], (const void *)v7, 216 * v9);
      }
      if ( (v10 & 0x10) != 0 )
      {
        for ( j = 0; j < v25; *(_QWORD *)&v8[v24 + 8] = 0LL )
        {
          v24 = 216LL * j++;
          *(_QWORD *)&v8[v24] &= 0x8004700000000000uLL;
        }
      }
      v19 = xxxUserSetDisplayConfig(
              v18 + (unsigned int)v9,
              (struct DISPLAYCONFIG_PATH_INFO_INTERNAL *)v8,
              v10,
              v29,
              (__int64)v32,
              0,
              0LL,
              0LL,
              v31,
              v30,
              v35);
      if ( v19 != -1073741772 || (v10 & 0x10) == 0 )
      {
        break;
      }
      v7 = v33;
      v15 = v26;
      LODWORD(v10) = v10 & 0xFFFFEDCF | 0x1220;
    }
    if ( v8 )
    {
      GreDeleteFastMutex(v8);
    }
    return (unsigned int)v19;
  }
  return result;
}
