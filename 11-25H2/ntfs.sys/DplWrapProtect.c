/*
 * XREFs of DplWrapProtect
 * Callers:
 *     EfsInitFekProtection
 *     EfsKeyControl
 * Callees:
 *     __security_check_cookie
 *     DplWrapDeriveKey
 *     EfspTraceLogAssert
 *     memmove
 *     memset
 *     RtlULongToUShort
 *     RtlUShortAdd
 */

__int64 __fastcall DplWrapProtect(
        UCHAR *a1,
        ULONG a2,
        void *a3,
        ULONG a4,
        void *a5,
        unsigned int a6,
        __int64 a7,
        unsigned int *a8,
        __int64 a9,
        __int64 a10)
{
  UCHAR *v11; // r13
  ULONG v12; // esi
  UCHAR *Pool2; // r8
  signed int Property; // ebx
  PUCHAR v15; // r12
  __int64 v16; // rcx
  ULONG v17; // edx
  ULONG v18; // r8d
  ULONG v19; // eax
  unsigned int v20; // r8d
  unsigned int v21; // r9d
  unsigned int v22; // eax
  unsigned int v23; // r9d
  unsigned int v24; // r10d
  int v25; // eax
  int v26; // eax
  USHORT *v27; // rdi
  NTSTATUS v28; // eax
  NTSTATUS v29; // eax
  NTSTATUS v30; // eax
  USHORT *v31; // rdx
  NTSTATUS v32; // eax
  NTSTATUS v33; // eax
  UCHAR *v34; // rbx
  ULONG v35; // r12d
  PVOID v36; // rax
  ULONG cbOutput; // r8d
  unsigned int v38; // eax
  __int64 v39; // rdi
  PVOID v40; // rax
  unsigned int v41; // r8d
  PVOID v42; // r8
  PVOID v43; // r8
  UCHAR *pbSecret; // [rsp+58h] [rbp-E0h]
  PUCHAR v46; // [rsp+60h] [rbp-D8h]
  ULONG cbInput; // [rsp+68h] [rbp-D0h] BYREF
  int v48; // [rsp+6Ch] [rbp-CCh]
  UCHAR pbOutput[4]; // [rsp+70h] [rbp-C8h] BYREF
  ULONG ulOperand; // [rsp+74h] [rbp-C4h]
  BCRYPT_HASH_HANDLE phHash; // [rsp+78h] [rbp-C0h] BYREF
  BCRYPT_KEY_HANDLE phKey; // [rsp+80h] [rbp-B8h] BYREF
  unsigned int Size; // [rsp+88h] [rbp-B0h]
  ULONG Size_4; // [rsp+8Ch] [rbp-ACh]
  PVOID P; // [rsp+90h] [rbp-A8h]
  PVOID v56; // [rsp+98h] [rbp-A0h]
  ULONG pcbResult; // [rsp+A0h] [rbp-98h] BYREF
  unsigned int v58; // [rsp+A4h] [rbp-94h]
  PUCHAR pbInput; // [rsp+A8h] [rbp-90h]
  UCHAR *v60; // [rsp+B0h] [rbp-88h]
  UCHAR *v61; // [rsp+B8h] [rbp-80h]
  PUCHAR v62; // [rsp+C0h] [rbp-78h]
  unsigned int *v63; // [rsp+C8h] [rbp-70h]
  void *Src; // [rsp+D0h] [rbp-68h]
  void *v65; // [rsp+D8h] [rbp-60h]
  PUCHAR v66; // [rsp+E0h] [rbp-58h]
  UCHAR pbIV[16]; // [rsp+E8h] [rbp-50h] BYREF

  ulOperand = a4;
  Src = a3;
  Size_4 = a2;
  v62 = a1;
  v65 = a5;
  Size = a6;
  v63 = a8;
  *(_OWORD *)pbIV = 0LL;
  pbSecret = 0LL;
  v11 = 0LL;
  v60 = 0LL;
  phKey = 0LL;
  P = 0LL;
  cbInput = 0;
  phHash = 0LL;
  v56 = 0LL;
  v46 = 0LL;
  v12 = 0;
  v48 = 0;
  *(_DWORD *)pbOutput = 0;
  pcbResult = 0;
  if ( !a1 || !a2 )
  {
    v41 = 497;
    goto LABEL_77;
  }
  if ( !a3 || !a4 )
  {
    v41 = 504;
    goto LABEL_77;
  }
  if ( !a5 || !a6 || !a7 || !a8 )
  {
    v41 = 513;
LABEL_77:
    Property = -1073741811;
    EfspTraceLogAssert((__int64)a8, 9, v41, 0xC000000D);
    goto LABEL_14;
  }
  Pool2 = (UCHAR *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'KsfE');
  pbSecret = Pool2;
  if ( !Pool2 )
  {
    Property = -1073741670;
LABEL_11:
    v15 = v46;
    goto LABEL_81;
  }
  v11 = (UCHAR *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'KsfE');
  v60 = v11;
  if ( !v11 )
  {
LABEL_13:
    Property = -1073741670;
LABEL_14:
    v15 = v46;
    goto LABEL_80;
  }
  Property = BCryptGetProperty(hObject, L"HashDigestLength", pbOutput, 4u, &pcbResult, 0);
  if ( Property < 0 )
  {
    goto LABEL_14;
  }
  v17 = a4 & 0xF;
  v18 = a4 + (v17 != 0 ? 16 - v17 : 0);
  if ( v18 < a4 )
  {
    v18 = -1;
    cbInput = -1;
    Property = -1073741675;
    v19 = -1;
  }
  else
  {
    cbInput = a4 + (v17 != 0 ? 16 - v17 : 0);
    Property = 0;
    v19 = cbInput;
  }
  if ( Property < 0 )
  {
    v20 = 576;
LABEL_21:
    v21 = Property;
LABEL_22:
    EfspTraceLogAssert(v16, 9, v20, v21);
    goto LABEL_14;
  }
  if ( ulOperand > v19 )
  {
    v19 = ulOperand;
  }
  v22 = v19 + 32;
  v23 = -1;
  if ( v22 >= 0x20 )
  {
    v23 = v22;
  }
  Property = v22 < 0x20 ? 0xC0000095 : 0;
  if ( v22 < 0x20 )
  {
    v20 = 607;
    goto LABEL_21;
  }
  v16 = v23 + *(_DWORD *)pbOutput;
  v24 = -1;
  if ( (unsigned int)v16 >= v23 )
  {
    v24 = v23 + *(_DWORD *)pbOutput;
  }
  v58 = v24;
  Property = (unsigned int)v16 < v23 ? 0xC0000095 : 0;
  if ( (unsigned int)v16 < v23 )
  {
    v20 = 614;
    goto LABEL_21;
  }
  v12 = -1;
  if ( Size < 0xFFFFFFFC )
  {
    v12 = Size + 4;
  }
  v48 = v12;
  Property = Size >= 0xFFFFFFFC ? 0xC0000095 : 0;
  if ( Size >= 0xFFFFFFFC )
  {
    v20 = 635;
    goto LABEL_21;
  }
  v25 = v12 + 16;
  if ( v12 + 16 < v12 )
  {
    v12 = -1;
    v48 = -1;
    Property = -1073741675;
  }
  else
  {
    v12 += 16;
    v48 = v25;
    Property = 0;
  }
  if ( Property < 0 )
  {
    v20 = 642;
    goto LABEL_21;
  }
  v26 = v12 + v18;
  if ( v12 + v18 < v12 )
  {
    v12 = -1;
    v48 = -1;
    Property = -1073741675;
  }
  else
  {
    v12 += v18;
    v48 = v26;
    Property = 0;
  }
  if ( Property < 0 )
  {
    v20 = 649;
    goto LABEL_21;
  }
  if ( v24 > *v63 )
  {
    if ( *v63 )
    {
      Property = -1073741789;
    }
    *v63 = v24;
    goto LABEL_14;
  }
  v46 = (PUCHAR)ExAllocatePool2(POOL_FLAG_NON_PAGED, v12, 'KsfE');
  if ( !v46 )
  {
    goto LABEL_13;
  }
  *(_DWORD *)a7 = 1048592;
  *(_WORD *)(a7 + 4) = 16;
  v27 = (USHORT *)(a7 + 6);
  v28 = RtlUShortAdd(0x10u, 0x10u, (USHORT *)(a7 + 6));
  Property = v28;
  if ( v28 < 0 )
  {
    v21 = v28;
    v20 = 703;
    goto LABEL_22;
  }
  v29 = RtlULongToUShort(ulOperand, (USHORT *)(a7 + 8));
  Property = v29;
  if ( v29 < 0 )
  {
    v21 = v29;
    v20 = 710;
    goto LABEL_22;
  }
  v30 = RtlULongToUShort(cbInput, (USHORT *)(a7 + 10));
  Property = v30;
  if ( v30 < 0 )
  {
    v21 = v30;
    v20 = 717;
    goto LABEL_22;
  }
  v32 = RtlUShortAdd(*v27, *v31, (USHORT *)(a7 + 12));
  Property = v32;
  if ( v32 < 0 )
  {
    v21 = v32;
    v20 = 724;
    goto LABEL_22;
  }
  v33 = RtlULongToUShort(*(ULONG *)pbOutput, (USHORT *)(a7 + 14));
  Property = v33;
  if ( v33 < 0 )
  {
    v21 = v33;
    v20 = 731;
    goto LABEL_22;
  }
  v61 = (UCHAR *)(a7 + *(unsigned __int16 *)(a7 + 2));
  v34 = v61;
  pbInput = (PUCHAR)(a7 + *v27);
  v66 = (PUCHAR)(a7 + *(unsigned __int16 *)(a7 + 12));
  v35 = ulOperand;
  memmove(pbInput, Src, ulOperand);
  Property = BCryptGenRandom(0LL, v34, 0x10u, 2u);
  if ( Property < 0 )
  {
    goto LABEL_14;
  }
  Property = DplWrapDeriveKey(v62, Size_4, "DplWrap-Enc-AES-CBC", 0x14u, (__int64)pbSecret);
  if ( Property < 0 )
  {
    goto LABEL_14;
  }
  v36 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'KsfE');
  P = v36;
  if ( !v36 )
  {
    goto LABEL_13;
  }
  Property = BCryptGenerateSymmetricKey(qword_140097F00, &phKey, (PUCHAR)v36, NumberOfBytes, pbSecret, 0x20u, 0);
  Pool2 = pbSecret;
  memset(pbSecret, 0, 0x20uLL);
  if ( Property < 0 )
  {
    goto LABEL_11;
  }
  cbOutput = cbInput;
  if ( cbInput > v35 )
  {
    memset(&pbInput[v35], 0, cbInput - v35);
    cbOutput = cbInput;
  }
  *(_OWORD *)pbIV = *(_OWORD *)v61;
  Property = BCryptEncrypt(phKey, pbInput, cbOutput, 0LL, pbIV, 0x10u, pbInput, cbOutput, &cbInput, 0);
  v15 = v46;
  if ( Property >= 0 )
  {
    v38 = Size;
    *(_DWORD *)v46 = Size;
    v39 = v38;
    memmove(v46 + 4, v65, v38);
    *(_OWORD *)&v46[v39 + 4] = *(_OWORD *)v61;
    memmove(&v46[v39 + 20], pbInput, cbInput);
    Property = DplWrapDeriveKey(v62, Size_4, "DplWrap-Auth-HMAC-SHA256", 0x19u, (__int64)v11);
    if ( Property >= 0 )
    {
      v40 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)cbHashObject, 'KsfE');
      v56 = v40;
      if ( v40 )
      {
        Property = BCryptCreateHash(hObject, &phHash, (PUCHAR)v40, cbHashObject, v11, 0x20u, 0);
        if ( Property >= 0 )
        {
          Property = BCryptHashData(phHash, v46, v12, 0);
          if ( Property >= 0 )
          {
            Property = BCryptFinishHash(phHash, v66, *(ULONG *)pbOutput, 0);
            memset(v11, 0, 0x20uLL);
            if ( Property >= 0 )
            {
              *v63 = v58;
            }
          }
        }
      }
      else
      {
        Property = -1073741670;
      }
    }
  }
LABEL_80:
  Pool2 = pbSecret;
LABEL_81:
  if ( Pool2 )
  {
    memset(Pool2, 0, 0x20uLL);
    ExFreePoolWithTag(Pool2, 'KsfE');
  }
  if ( v11 )
  {
    memset(v11, 0, 0x20uLL);
    ExFreePoolWithTag(v11, 'KsfE');
  }
  if ( phKey )
  {
    BCryptDestroyKey(phKey);
    phKey = 0LL;
  }
  v42 = P;
  if ( P )
  {
    memset(P, 0, (unsigned int)NumberOfBytes);
    ExFreePoolWithTag(v42, 'KsfE');
  }
  if ( phHash )
  {
    BCryptDestroyHash(phHash);
    phHash = 0LL;
  }
  v43 = v56;
  if ( v56 )
  {
    memset(v56, 0, (unsigned int)cbHashObject);
    ExFreePoolWithTag(v43, 'KsfE');
  }
  if ( v15 )
  {
    memset(v15, 0, v12);
    ExFreePoolWithTag(v15, 'KsfE');
  }
  return (unsigned int)Property;
}
