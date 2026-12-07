/*
 * XREFs of HvlCollectLivedump
 * Callers:
 *     IopLiveDumpCollectPages
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 *     HvlpSnapshotCrashArea
 *     memmove
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall HvlCollectLivedump(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  __int64 v8; // rcx
  __int64 result; // rax
  _QWORD *v10; // rbx
  _QWORD *v11; // rax
  __int64 v12; // r8
  __int64 v13; // rdx
  _QWORD *v14; // r15
  __int16 v15; // ax
  int v16; // esi
  void *v17; // rcx
  unsigned int v18; // ebx
  __int128 v19; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v20; // [rsp+30h] [rbp-D0h]
  __int64 v21; // [rsp+38h] [rbp-C8h]
  __int128 v22; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B0h]
  __int64 v24; // [rsp+58h] [rbp-A8h]
  _BYTE v25[8]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v26; // [rsp+68h] [rbp-98h]
  _BYTE v27[32]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v28[64]; // [rsp+F0h] [rbp-10h] BYREF

  v22 = 0LL;
  v23 = 0LL;
  LODWORD(v24) = 0;
  v19 = 0LL;
  v20 = 0LL;
  LODWORD(v21) = 0;
  HvlpSnapshotCrashArea();
  if ( VslVsmEnabled )
  {
    memset_0(v25, 0, 0x68uLL);
    LOBYTE(v8) = 2;
    v26 = (-(__int64)((a1 & 2) != 0) & 0xFFFFFFFFFFFFFFEBuLL) + 24;
    result = VslpEnterIumSecureMode(v8, 253LL, 0LL, v25);
    if ( (int)result >= 0 )
    {
      *(_OWORD *)(a4 + 16) = HvlSkCrashdumpGuid;
      *a3 = 0LL;
    }
  }
  else if ( (HvlpRootFlags & 2) != 0 && Address )
  {
    v10 = HvlpAcquireHypercallPage((__int64)&v22, 1, (__int64)v28, 32LL, v19, v20);
    v11 = HvlpAcquireHypercallPage((__int64)&v19, 2, (__int64)v27, 16LL);
    v12 = v21;
    v13 = v24;
    v14 = v11;
    *v10 = a1;
    *(_OWORD *)(v10 + 1) = *(_OWORD *)a2;
    v10[3] = *(_QWORD *)(a2 + 16);
    v15 = HvcallInitiateHypercall(142LL, v13, v12);
    if ( !v15 || v15 == 51 )
    {
      v16 = 0;
      *a3 = *v14;
    }
    else
    {
      v16 = -1073741823;
    }
    HvlpReleaseHypercallPage((unsigned int *)&v19);
    HvlpReleaseHypercallPage((unsigned int *)&v22);
    if ( v16 >= 0 )
    {
      v17 = *(void **)(a4 + 32);
      v18 = dword_140F8F0D8 << 12;
      if ( v17 == *(void **)a4 && *(_DWORD *)(a4 + 8) >= v18 )
      {
        memmove(v17, Address, v18);
      }
      else
      {
        *(_QWORD *)(a4 + 32) = Address;
      }
      *(_DWORD *)(a4 + 40) = v18;
      *(_OWORD *)(a4 + 16) = HvlCrashdumpGuid;
    }
    return (unsigned int)v16;
  }
  else
  {
    return 3221225659LL;
  }
  return result;
}
