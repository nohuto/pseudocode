/*
 * XREFs of Ipv6pSendRedirectHelper @ 0x140196750
 * Callers:
 *     Ipv6pSendRedirect @ 0x140196720 (Ipv6pSendRedirect.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppSendDatagrams @ 0x140047A88 (IppSendDatagrams.c)
 *     IppFindLinkLocalUnicastAddress @ 0x14004AA90 (IppFindLinkLocalUnicastAddress.c)
 *     RtlReleaseReadLock @ 0x14004B000 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E4F0 (RtlAcquireReadLock.c)
 *     LogIcmpSendDrop @ 0x1400D5A10 (LogIcmpSendDrop.c)
 *     IppAllocateIcmpError @ 0x1401063B8 (IppAllocateIcmpError.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall Ipv6pSendRedirectHelper(void *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v7; // rdi
  unsigned int v8; // r14d
  size_t v9; // r12
  int v11; // ecx
  unsigned int v12; // r15d
  __int64 v13; // rbx
  unsigned int v14; // esi
  int v15; // eax
  _OWORD *v16; // rdx
  __int64 v17; // rbx
  _QWORD *v18; // rax
  _QWORD *v19; // rdi
  _QWORD *v20; // rdi
  KIRQL v21[8]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v22; // [rsp+68h] [rbp-98h] BYREF
  void *v23; // [rsp+70h] [rbp-90h]
  __int64 v24; // [rsp+78h] [rbp-88h]
  __int64 v25; // [rsp+80h] [rbp-80h] BYREF
  __int64 LinkLocalUnicastAddress; // [rsp+88h] [rbp-78h]
  __int64 v27; // [rsp+90h] [rbp-70h] BYREF
  __int64 v28; // [rsp+98h] [rbp-68h]
  _QWORD v29[26]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE Src[32]; // [rsp+170h] [rbp+70h] BYREF

  v4 = *(_QWORD *)(a3 + 16);
  v28 = a2;
  v23 = a1;
  v24 = a4;
  v7 = *(_QWORD *)(v4 + 8);
  v21[0] = 0;
  v8 = 0;
  v25 = 0LL;
  v22 = 0LL;
  v9 = *(unsigned __int8 *)(*(_QWORD *)(v7 + 48) + 2LL);
  v27 = 0LL;
  memset(v29, 0, sizeof(v29));
  RtlAcquireReadLock((volatile signed __int32 *)(v7 + 376), v21);
  LinkLocalUnicastAddress = IppFindLinkLocalUnicastAddress(v7);
  if ( LinkLocalUnicastAddress )
  {
    v11 = *(_DWORD *)(*(_QWORD *)(v7 + 48) + 28LL);
    if ( (v11 & 0x10) != 0 && (v11 & 0x200) == 0 && (_BYTE)v9 && *(_DWORD *)(a3 + 28) != 1 )
    {
      memmove(Src, (const void *)(a3 + 184), v9);
      v8 = v9 + 2;
    }
    v12 = v8 + 80;
    RtlReleaseReadLock(v7 + 376, v21[0]);
    v13 = *(unsigned int *)(v24 + 24);
    if ( v8 + 80 + (_DWORD)v13 + 8 <= 0x500 )
    {
      v14 = ((v13 + 7) & 0xFFFFFFF8) - v13;
    }
    else
    {
      v13 = 1272 - v12;
      v14 = 0;
    }
    v15 = IppAllocateIcmpError(
            &v25,
            (PVOID *)&v22,
            (unsigned int)**(unsigned __int8 **)(v7 + 48) + 40,
            v12 + v14 + v13 - 32);
    v16 = v23;
    if ( v15 >= 0 )
    {
      v18 = v22;
      *v22 = 137LL;
      v19 = v18 + 5;
      *(_OWORD *)(v18 + 1) = *(_OWORD *)(a3 + 168);
      *(_OWORD *)(v18 + 3) = *v16;
      if ( v8 )
      {
        *(_BYTE *)v19 = 2;
        *((_BYTE *)v18 + 41) = v8 >> 3;
        memmove((char *)v18 + 42, Src, v9);
        v19 = (_QWORD *)((char *)v19 + v8);
      }
      *(_BYTE *)v19 = 4;
      *((_BYTE *)v19 + 1) = (v14 + (_DWORD)v13 + 8) >> 3;
      *(_DWORD *)((char *)v19 + 2) = 0;
      *((_WORD *)v19 + 3) = 0;
      v20 = v19 + 1;
      RtlCopyMdlToBuffer(*(_QWORD *)(v24 + 32), *(unsigned int *)(v24 + 40), v20, v13, &v27);
      memset((char *)v20 + v13, 0, v14);
      v17 = LinkLocalUnicastAddress;
      v29[0] = v25;
      LOWORD(v29[7]) = 58;
      v29[18] = v28;
      LODWORD(v29[17]) = scopeid_unspecified;
      v29[3] = &Ipv6pNdSessionState;
      LOWORD(v29[6]) = 2;
      v29[14] = LinkLocalUnicastAddress;
      IppSendDatagrams((__int64)&Ipv6Global, (__int64)v29);
      ++dword_1402275E8;
      ++dword_140227814;
    }
    else
    {
      v17 = LinkLocalUnicastAddress;
      LogIcmpSendDrop(
        (int)&Ipv6Global,
        137,
        0,
        35,
        -1073741670,
        **(_DWORD **)v7,
        **(_QWORD **)(LinkLocalUnicastAddress + 16),
        v23,
        v7,
        0,
        0,
        -536854028);
    }
    return IppDereferenceLocalAddress(v17);
  }
  else
  {
    RtlReleaseReadLock(v7 + 376, v21[0]);
    return LogIcmpSendDrop((int)&Ipv6Global, 137, 0, 10, -1073741275, **(_DWORD **)v7, 0LL, a1, v7, 0, 0, -536854028);
  }
}
