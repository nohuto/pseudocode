/*
 * XREFs of Ipv6pSendRedirectHelper
 * Callers:
 *     Ipv6pSendRedirect
 * Callees:
 *     __security_check_cookie
 *     IppAllocateIcmpError
 *     IppDereferenceLocalAddress
 *     IppFindLinkLocalUnicastAddress
 *     IppSendDatagrams
 *     LogIcmpSendDrop
 *     memmove
 *     memset
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 */

void __fastcall Ipv6pSendRedirectHelper(void *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v7; // rdi
  unsigned int v8; // r14d
  size_t v9; // r12
  int v10; // ecx
  unsigned int v11; // r15d
  __int64 v12; // rbx
  unsigned int v13; // esi
  int v14; // eax
  _OWORD *v15; // rdx
  __int64 v16; // rbx
  _QWORD *v17; // rax
  _QWORD *v18; // rdi
  __int64 v19; // rdi
  KIRQL v20[8]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v21; // [rsp+68h] [rbp-98h] BYREF
  void *v22; // [rsp+70h] [rbp-90h]
  __int64 v23; // [rsp+78h] [rbp-88h]
  __int64 v24; // [rsp+80h] [rbp-80h] BYREF
  PVOID *LinkLocalUnicastAddress; // [rsp+88h] [rbp-78h]
  __int64 v26; // [rsp+90h] [rbp-70h] BYREF
  __int64 v27; // [rsp+98h] [rbp-68h]
  _QWORD v28[26]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE Src[32]; // [rsp+170h] [rbp+70h] BYREF

  v4 = *(_QWORD *)(a3 + 16);
  v27 = a2;
  v22 = a1;
  v23 = a4;
  v7 = *(_QWORD *)(v4 + 8);
  v20[0] = 0;
  v8 = 0;
  v24 = 0LL;
  v21 = 0LL;
  v9 = *(unsigned __int8 *)(*(_QWORD *)(v7 + 48) + 2LL);
  v26 = 0LL;
  memset(v28, 0, sizeof(v28));
  RtlAcquireReadLock((volatile signed __int32 *)(v7 + 376), v20);
  LinkLocalUnicastAddress = IppFindLinkLocalUnicastAddress(v7);
  if ( LinkLocalUnicastAddress )
  {
    v10 = *(_DWORD *)(*(_QWORD *)(v7 + 48) + 28LL);
    if ( (v10 & 0x10) != 0 && (v10 & 0x200) == 0 && (_BYTE)v9 && *(_DWORD *)(a3 + 28) != 1 )
    {
      memmove(Src, (const void *)(a3 + 184), v9);
      v8 = v9 + 2;
    }
    v11 = v8 + 80;
    RtlReleaseReadLock(v7 + 376, v20[0]);
    v12 = *(unsigned int *)(v23 + 24);
    if ( v8 + 80 + (_DWORD)v12 + 8 <= 0x500 )
    {
      v13 = ((v12 + 7) & 0xFFFFFFF8) - v12;
    }
    else
    {
      v12 = 1272 - v11;
      v13 = 0;
    }
    v14 = IppAllocateIcmpError(
            &v24,
            (PVOID *)&v21,
            (unsigned int)**(unsigned __int8 **)(v7 + 48) + 40,
            v11 + v13 + v12 - 32);
    v15 = v22;
    if ( v14 >= 0 )
    {
      v17 = v21;
      *v21 = 137LL;
      v18 = v17 + 5;
      *(_OWORD *)(v17 + 1) = *(_OWORD *)(a3 + 168);
      *(_OWORD *)(v17 + 3) = *v15;
      if ( v8 )
      {
        *(_BYTE *)v18 = 2;
        *((_BYTE *)v17 + 41) = v8 >> 3;
        memmove((char *)v17 + 42, Src, v9);
        v18 = (_QWORD *)((char *)v18 + v8);
      }
      *(_BYTE *)v18 = 4;
      *((_BYTE *)v18 + 1) = (v13 + (_DWORD)v12 + 8) >> 3;
      *(_DWORD *)((char *)v18 + 2) = 0;
      *((_WORD *)v18 + 3) = 0;
      v19 = (__int64)(v18 + 1);
      RtlCopyMdlToBuffer(*(_QWORD *)(v23 + 32), *(unsigned int *)(v23 + 40), v19, v12, (__int64)&v26);
      memset((void *)(v19 + v12), 0, v13);
      v16 = (__int64)LinkLocalUnicastAddress;
      v28[0] = v24;
      LOWORD(v28[7]) = 58;
      v28[18] = v27;
      LODWORD(v28[17]) = scopeid_unspecified;
      v28[3] = &Ipv6pNdSessionState;
      LOWORD(v28[6]) = 2;
      v28[14] = LinkLocalUnicastAddress;
      IppSendDatagrams((__int64)&Ipv6Global, (__int64)v28);
      ++dword_1402275E8;
      ++dword_140227814;
    }
    else
    {
      v16 = (__int64)LinkLocalUnicastAddress;
      LogIcmpSendDrop(
        (__int64)&Ipv6Global,
        137,
        0,
        35,
        154,
        **(_DWORD **)v7,
        *(_QWORD *)LinkLocalUnicastAddress[2],
        v22,
        (_DWORD *)v7,
        0LL,
        0,
        -536854028);
    }
    IppDereferenceLocalAddress(v16);
  }
  else
  {
    RtlReleaseReadLock(v7 + 376, v20[0]);
    LogIcmpSendDrop((__int64)&Ipv6Global, 137, 0, 10, 37, **(_DWORD **)v7, 0LL, a1, (_DWORD *)v7, 0LL, 0, -536854028);
  }
}
