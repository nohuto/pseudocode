/*
 * XREFs of IpsLbProcessLoopbackPacketChain @ 0x1401B3E50
 * Callers:
 *     IpsLbReceivePackets @ 0x1401B4170 (IpsLbReceivePackets.c)
 * Callees:
 *     RtlReleaseReadLock @ 0x14004B0A0 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E590 (RtlAcquireReadLock.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

unsigned __int64 __fastcall IpsLbProcessLoopbackPacketChain(
        unsigned __int16 *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5)
{
  bool v8; // r15
  __int64 *v9; // rsi
  __int64 *v10; // rbx
  __int64 v11; // rcx
  unsigned __int64 result; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  _QWORD *v15; // rcx
  int v16; // edx
  _QWORD *v17; // rax
  KIRQL v18[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v19; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v20; // [rsp+60h] [rbp-A0h]
  char v21; // [rsp+68h] [rbp-98h] BYREF
  int v22; // [rsp+69h] [rbp-97h]
  __int16 v23; // [rsp+6Dh] [rbp-93h]
  char v24; // [rsp+6Fh] [rbp-91h]
  _QWORD *i; // [rsp+70h] [rbp-90h] BYREF
  _QWORD *v26; // [rsp+78h] [rbp-88h]
  __int64 v27; // [rsp+80h] [rbp-80h]
  char v28; // [rsp+88h] [rbp-78h] BYREF
  int v29; // [rsp+89h] [rbp-77h]
  __int16 v30; // [rsp+8Dh] [rbp-73h]
  char v31; // [rsp+8Fh] [rbp-71h]
  __int64 v32; // [rsp+90h] [rbp-70h] BYREF
  __int64 *v33; // [rsp+98h] [rbp-68h]
  __int64 v34; // [rsp+A0h] [rbp-60h]
  char v35; // [rsp+A8h] [rbp-58h] BYREF
  int v36; // [rsp+A9h] [rbp-57h]
  __int16 v37; // [rsp+ADh] [rbp-53h]
  char v38; // [rsp+AFh] [rbp-51h]
  __int64 v39; // [rsp+B0h] [rbp-50h] BYREF
  __int64 *v40; // [rsp+B8h] [rbp-48h]
  _OWORD v41[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v42; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v43; // [rsp+F0h] [rbp-10h] BYREF
  int v44; // [rsp+F8h] [rbp-8h]
  __int16 v45; // [rsp+FCh] [rbp-4h]
  __int16 v46; // [rsp+FEh] [rbp-2h]

  v22 = 0;
  v23 = 0;
  v24 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  v26 = &i;
  v33 = &v32;
  v40 = &v39;
  v44 = OutboundDstMac;
  v45 = 4660;
  v18[0] = 0;
  v46 = 0;
  v20 = 0LL;
  v21 = 0;
  i = 0LL;
  v27 = 0LL;
  v28 = 0;
  v32 = 0LL;
  v34 = 0LL;
  v35 = 0;
  v39 = 0LL;
  v43 = __PAIR64__(a4, a3);
  RtlAcquireReadLock((volatile signed __int32 *)&qword_14022ECA8, v18);
  v8 = a4 == DWORD1(xmmword_14022ECC0);
  if ( a4 == DWORD1(xmmword_14022ECD8) )
    v43 = xmmword_14022ECC0;
  RtlReleaseReadLock((__int64)&qword_14022ECA8, v18[0]);
  if ( !v8 && HIDWORD(v43) )
  {
    v9 = *(__int64 **)(a5 + 8);
    memset(v41, 0, sizeof(v41));
    v19 = 0LL;
    v42 = 0LL;
    while ( 1 )
    {
      v10 = v9;
      v9 = (__int64 *)*v9;
      v11 = v10[1];
      *v10 = 0LL;
      if ( (int)NetioParseIpFieldsFromNetBuffer(v11, *a1, v41) >= 0 && (DWORD2(v42) == 6 || DWORD2(v42) == 17) )
      {
        v13 = *((_QWORD *)a1 + 1);
        v14 = *((_QWORD *)a1 + 4);
        v19 = 0LL;
        (*(void (__fastcall **)(__int64, __int64, __int64 *, __int64 (__fastcall *)(__int64, unsigned int), int, int, _DWORD, __int64 **))(v13 + 56))(
          v14,
          a2,
          v10,
          IpsLbNblCompletionRoutine,
          1,
          14,
          0,
          &v19);
        if ( !v19 || (v19[26] = *((unsigned int *)v10 + 52), v19[18] = v10[18], v19[24] = 1LL, !v19) )
        {
          result = (unsigned __int64)v26;
          *v26 = v10;
          return result;
        }
        *v40 = (__int64)v19;
        LODWORD(v34) = v34 + 1;
        v40 = v19;
        *v33 = (__int64)v10;
        LODWORD(v27) = v27 + 1;
        result = (unsigned int)v20;
        v33 = v10;
      }
      else
      {
        *v26 = v10;
        result = (unsigned int)(v20 + 1);
        v26 = v10;
        LODWORD(v20) = v20 + 1;
      }
      if ( !v9 )
      {
        v15 = i;
        goto LABEL_19;
      }
    }
  }
  v15 = *(_QWORD **)(a5 + 8);
  v16 = 0;
  v26 = *(_QWORD **)(a5 + 16);
  v17 = v15;
  for ( i = v15; v17; ++v16 )
    v17 = (_QWORD *)*v17;
  result = (unsigned int)(v16 + v20);
  LODWORD(v20) = v16 + v20;
LABEL_19:
  if ( v15 )
  {
    _InterlockedAdd64(&qword_14022ECF8, result);
    result = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(*((_QWORD *)a1 + 1) + 40LL))(
               *((_QWORD *)a1 + 4),
               a2,
               &v21);
  }
  if ( v32 )
  {
    _InterlockedAdd64(&qword_14022ED00, (unsigned int)v27);
    result = (*(__int64 (__fastcall **)(_QWORD, char *))(*((_QWORD *)a1 + 1) + 64LL))(*((_QWORD *)a1 + 4), &v28);
  }
  if ( v39 )
  {
    _InterlockedAdd64(&qword_14022ECE8, (unsigned int)v34);
    return (*(__int64 (__fastcall **)(_QWORD, __int64, char *, __int64, unsigned __int64 *))(*((_QWORD *)a1 + 1) + 152LL))(
             *((_QWORD *)a1 + 4),
             a2,
             &v35,
             8LL,
             &v43);
  }
  return result;
}
