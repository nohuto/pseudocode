/*
 * XREFs of DplWrapProtect @ 0x140057D44
 * Callers:
 *     EfsInitFekProtection @ 0x140058F10 (EfsInitFekProtection.c)
 *     EfsKeyControl @ 0x14012A640 (EfsKeyControl.c)
 * Callees:
 *     RtlUShortAdd @ 0x1400538A8 (RtlUShortAdd.c)
 *     DplWrapDeriveKey @ 0x140057A98 (DplWrapDeriveKey.c)
 *     RtlULongToUShort @ 0x140059214 (RtlULongToUShort.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     EfspTraceLogAssert @ 0x1400BAFC0 (EfspTraceLogAssert.c)
 */

__int64 __fastcall DplWrapProtect(
        UCHAR *a1,
        ULONG a2,
        void *a3,
        ULONG a4,
        void *a5,
        unsigned int a6,
        __int64 a7,
        unsigned int *a8)
{
  UCHAR *v9; // r13
  ULONG v10; // esi
  UCHAR *Pool2; // r8
  signed int Property; // ebx
  PUCHAR v13; // r12
  __int64 v14; // rcx
  int v15; // edx
  unsigned int v16; // r8d
  ULONG v17; // eax
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned int v20; // eax
  unsigned int v21; // r9d
  unsigned int v22; // r10d
  int v23; // eax
  int v24; // eax
  USHORT *v25; // rdi
  NTSTATUS v26; // eax
  NTSTATUS v27; // eax
  NTSTATUS v28; // eax
  USHORT *v29; // rdx
  NTSTATUS v30; // eax
  NTSTATUS v31; // eax
  UCHAR *v32; // rbx
  ULONG v33; // r12d
  void *v34; // rax
  ULONG cbOutput; // r8d
  unsigned int v36; // eax
  __int64 v37; // rdi
  void *v38; // rax
  __int64 v39; // r8
  PVOID v40; // r8
  PVOID v41; // r8
  UCHAR *pbSecret; // [rsp+58h] [rbp-E0h]
  PUCHAR v44; // [rsp+60h] [rbp-D8h]
  ULONG cbInput; // [rsp+68h] [rbp-D0h] BYREF
  int v46; // [rsp+6Ch] [rbp-CCh]
  UCHAR pbOutput[4]; // [rsp+70h] [rbp-C8h] BYREF
  ULONG ulOperand; // [rsp+74h] [rbp-C4h]
  BCRYPT_HASH_HANDLE phHash; // [rsp+78h] [rbp-C0h] BYREF
  BCRYPT_KEY_HANDLE phKey; // [rsp+80h] [rbp-B8h] BYREF
  unsigned int Size; // [rsp+88h] [rbp-B0h]
  ULONG Size_4; // [rsp+8Ch] [rbp-ACh]
  PVOID P; // [rsp+90h] [rbp-A8h]
  PVOID v54; // [rsp+98h] [rbp-A0h]
  ULONG pcbResult; // [rsp+A0h] [rbp-98h] BYREF
  unsigned int v56; // [rsp+A4h] [rbp-94h]
  PUCHAR pbInput; // [rsp+A8h] [rbp-90h]
  UCHAR *v58; // [rsp+B0h] [rbp-88h]
  UCHAR *v59; // [rsp+B8h] [rbp-80h]
  PUCHAR v60; // [rsp+C0h] [rbp-78h]
  unsigned int *v61; // [rsp+C8h] [rbp-70h]
  void *Src; // [rsp+D0h] [rbp-68h]
  void *v63; // [rsp+D8h] [rbp-60h]
  PUCHAR v64; // [rsp+E0h] [rbp-58h]
  UCHAR pbIV[16]; // [rsp+E8h] [rbp-50h] BYREF

  ulOperand = a4;
  Src = a3;
  Size_4 = a2;
  v60 = a1;
  v63 = a5;
  Size = a6;
  v61 = a8;
  *(_OWORD *)pbIV = 0LL;
  pbSecret = 0LL;
  v9 = 0LL;
  v58 = 0LL;
  phKey = 0LL;
  P = 0LL;
  cbInput = 0;
  phHash = 0LL;
  v54 = 0LL;
  v44 = 0LL;
  v10 = 0;
  v46 = 0;
  *(_DWORD *)pbOutput = 0;
  pcbResult = 0;
  if ( !a1 || !a2 )
  {
    v39 = 497LL;
    goto LABEL_77;
  }
  if ( !a3 || !a4 )
  {
    v39 = 504LL;
    goto LABEL_77;
  }
  if ( !a5 || !a6 || !a7 || !a8 )
  {
    v39 = 513LL;
LABEL_77:
    Property = -1073741811;
    EfspTraceLogAssert(a8, 9LL, v39, 3221225485LL);
    goto LABEL_14;
  }
  Pool2 = (UCHAR *)ExAllocatePool2(64LL, 32LL, 1265854021LL);
  pbSecret = Pool2;
  if ( !Pool2 )
  {
    Property = -1073741670;
LABEL_11:
    v13 = v44;
    goto LABEL_81;
  }
  v9 = (UCHAR *)ExAllocatePool2(64LL, 32LL, 1265854021LL);
  v58 = v9;
  if ( !v9 )
  {
LABEL_13:
    Property = -1073741670;
LABEL_14:
    v13 = v44;
    goto LABEL_80;
  }
  Property = BCryptGetProperty(hObject, L"HashDigestLength", pbOutput, 4u, &pcbResult, 0);
  if ( Property < 0 )
    goto LABEL_14;
  v15 = a4 & 0xF;
  v16 = a4 + (v15 != 0 ? 16 - v15 : 0);
  if ( v16 < a4 )
  {
    v16 = -1;
    cbInput = -1;
    Property = -1073741675;
    v17 = -1;
  }
  else
  {
    cbInput = a4 + (v15 != 0 ? 16 - v15 : 0);
    Property = 0;
    v17 = cbInput;
  }
  if ( Property < 0 )
  {
    v18 = 576LL;
LABEL_21:
    v19 = (unsigned int)Property;
LABEL_22:
    EfspTraceLogAssert(v14, 9LL, v18, v19);
    goto LABEL_14;
  }
  if ( ulOperand > v17 )
    v17 = ulOperand;
  v20 = v17 + 32;
  v21 = -1;
  if ( v20 >= 0x20 )
    v21 = v20;
  Property = v20 < 0x20 ? 0xC0000095 : 0;
  if ( v20 < 0x20 )
  {
    v18 = 607LL;
    goto LABEL_21;
  }
  v14 = v21 + *(_DWORD *)pbOutput;
  v22 = -1;
  if ( (unsigned int)v14 >= v21 )
    v22 = v21 + *(_DWORD *)pbOutput;
  v56 = v22;
  Property = (unsigned int)v14 < v21 ? 0xC0000095 : 0;
  if ( (unsigned int)v14 < v21 )
  {
    v18 = 614LL;
    goto LABEL_21;
  }
  v10 = -1;
  if ( Size < 0xFFFFFFFC )
    v10 = Size + 4;
  v46 = v10;
  Property = Size >= 0xFFFFFFFC ? 0xC0000095 : 0;
  if ( Size >= 0xFFFFFFFC )
  {
    v18 = 635LL;
    goto LABEL_21;
  }
  v23 = v10 + 16;
  if ( v10 + 16 < v10 )
  {
    v10 = -1;
    v46 = -1;
    Property = -1073741675;
  }
  else
  {
    v10 += 16;
    v46 = v23;
    Property = 0;
  }
  if ( Property < 0 )
  {
    v18 = 642LL;
    goto LABEL_21;
  }
  v24 = v10 + v16;
  if ( v10 + v16 < v10 )
  {
    v10 = -1;
    v46 = -1;
    Property = -1073741675;
  }
  else
  {
    v10 += v16;
    v46 = v24;
    Property = 0;
  }
  if ( Property < 0 )
  {
    v18 = 649LL;
    goto LABEL_21;
  }
  if ( v22 > *v61 )
  {
    if ( *v61 )
      Property = -1073741789;
    *v61 = v22;
    goto LABEL_14;
  }
  v44 = (PUCHAR)ExAllocatePool2(64LL, v10, 1265854021LL);
  if ( !v44 )
    goto LABEL_13;
  *(_DWORD *)a7 = 1048592;
  *(_WORD *)(a7 + 4) = 16;
  v25 = (USHORT *)(a7 + 6);
  v26 = RtlUShortAdd(0x10u, 0x10u, (USHORT *)(a7 + 6));
  Property = v26;
  if ( v26 < 0 )
  {
    v19 = (unsigned int)v26;
    v18 = 703LL;
    goto LABEL_22;
  }
  v27 = RtlULongToUShort(ulOperand, (USHORT *)(a7 + 8));
  Property = v27;
  if ( v27 < 0 )
  {
    v19 = (unsigned int)v27;
    v18 = 710LL;
    goto LABEL_22;
  }
  v28 = RtlULongToUShort(cbInput, (USHORT *)(a7 + 10));
  Property = v28;
  if ( v28 < 0 )
  {
    v19 = (unsigned int)v28;
    v18 = 717LL;
    goto LABEL_22;
  }
  v30 = RtlUShortAdd(*v25, *v29, (USHORT *)(a7 + 12));
  Property = v30;
  if ( v30 < 0 )
  {
    v19 = (unsigned int)v30;
    v18 = 724LL;
    goto LABEL_22;
  }
  v31 = RtlULongToUShort(*(ULONG *)pbOutput, (USHORT *)(a7 + 14));
  Property = v31;
  if ( v31 < 0 )
  {
    v19 = (unsigned int)v31;
    v18 = 731LL;
    goto LABEL_22;
  }
  v59 = (UCHAR *)(a7 + *(unsigned __int16 *)(a7 + 2));
  v32 = v59;
  pbInput = (PUCHAR)(a7 + *v25);
  v64 = (PUCHAR)(a7 + *(unsigned __int16 *)(a7 + 12));
  v33 = ulOperand;
  memmove(pbInput, Src, ulOperand);
  Property = BCryptGenRandom(0LL, v32, 0x10u, 2u);
  if ( Property < 0 )
    goto LABEL_14;
  Property = DplWrapDeriveKey(v60, Size_4, "DplWrap-Enc-AES-CBC", 0x14u, (__int64)pbSecret);
  if ( Property < 0 )
    goto LABEL_14;
  v34 = (void *)ExAllocatePool2(64LL, dword_140097F0C, 1265854021LL);
  P = v34;
  if ( !v34 )
    goto LABEL_13;
  Property = BCryptGenerateSymmetricKey(qword_140097F00, &phKey, (PUCHAR)v34, dword_140097F0C, pbSecret, 0x20u, 0);
  Pool2 = pbSecret;
  memset(pbSecret, 0, 0x20uLL);
  if ( Property < 0 )
    goto LABEL_11;
  cbOutput = cbInput;
  if ( cbInput > v33 )
  {
    memset(&pbInput[v33], 0, cbInput - v33);
    cbOutput = cbInput;
  }
  *(_OWORD *)pbIV = *(_OWORD *)v59;
  Property = BCryptEncrypt(phKey, pbInput, cbOutput, 0LL, pbIV, 0x10u, pbInput, cbOutput, &cbInput, 0);
  v13 = v44;
  if ( Property >= 0 )
  {
    v36 = Size;
    *(_DWORD *)v44 = Size;
    v37 = v36;
    memmove(v44 + 4, v63, v36);
    *(_OWORD *)&v44[v37 + 4] = *(_OWORD *)v59;
    memmove(&v44[v37 + 20], pbInput, cbInput);
    Property = DplWrapDeriveKey(v60, Size_4, "DplWrap-Auth-HMAC-SHA256", 0x19u, (__int64)v9);
    if ( Property >= 0 )
    {
      v38 = (void *)ExAllocatePool2(64LL, cbHashObject, 1265854021LL);
      v54 = v38;
      if ( v38 )
      {
        Property = BCryptCreateHash(hObject, &phHash, (PUCHAR)v38, cbHashObject, v9, 0x20u, 0);
        if ( Property >= 0 )
        {
          Property = BCryptHashData(phHash, v44, v10, 0);
          if ( Property >= 0 )
          {
            Property = BCryptFinishHash(phHash, v64, *(ULONG *)pbOutput, 0);
            memset(v9, 0, 0x20uLL);
            if ( Property >= 0 )
              *v61 = v56;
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
    ExFreePoolWithTag(Pool2, 0x4B736645u);
  }
  if ( v9 )
  {
    memset(v9, 0, 0x20uLL);
    ExFreePoolWithTag(v9, 0x4B736645u);
  }
  if ( phKey )
  {
    BCryptDestroyKey(phKey);
    phKey = 0LL;
  }
  v40 = P;
  if ( P )
  {
    memset(P, 0, dword_140097F0C);
    ExFreePoolWithTag(v40, 0x4B736645u);
  }
  if ( phHash )
  {
    BCryptDestroyHash(phHash);
    phHash = 0LL;
  }
  v41 = v54;
  if ( v54 )
  {
    memset(v54, 0, cbHashObject);
    ExFreePoolWithTag(v41, 0x4B736645u);
  }
  if ( v13 )
  {
    memset(v13, 0, v10);
    ExFreePoolWithTag(v13, 0x4B736645u);
  }
  return (unsigned int)Property;
}
