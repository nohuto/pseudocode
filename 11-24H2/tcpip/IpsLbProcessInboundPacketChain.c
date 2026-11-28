/*
 * XREFs of IpsLbProcessInboundPacketChain @ 0x1401B3F44
 * Callers:
 *     IpsLbReceivePackets @ 0x1401B4450 (IpsLbReceivePackets.c)
 * Callees:
 *     RtlReleaseReadLock @ 0x14004B000 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E4F0 (RtlAcquireReadLock.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

unsigned __int64 __fastcall IpsLbProcessInboundPacketChain(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5)
{
  char v9; // si
  _QWORD *v10; // rcx
  unsigned int v11; // edx
  unsigned __int64 result; // rax
  int v13; // eax
  _QWORD *v14; // rdx
  unsigned int v15; // [rsp+40h] [rbp-40h]
  char v16; // [rsp+48h] [rbp-38h] BYREF
  int v17; // [rsp+49h] [rbp-37h]
  __int16 v18; // [rsp+4Dh] [rbp-33h]
  char v19; // [rsp+4Fh] [rbp-31h]
  _QWORD *v20; // [rsp+50h] [rbp-30h] BYREF
  _QWORD *v21; // [rsp+58h] [rbp-28h]
  unsigned int v22; // [rsp+60h] [rbp-20h]
  int v23; // [rsp+64h] [rbp-1Ch]
  char v24; // [rsp+68h] [rbp-18h] BYREF
  int v25; // [rsp+69h] [rbp-17h]
  __int16 v26; // [rsp+6Dh] [rbp-13h]
  char v27; // [rsp+6Fh] [rbp-11h]
  _QWORD *v28; // [rsp+70h] [rbp-10h] BYREF
  _QWORD *v29; // [rsp+78h] [rbp-8h]
  KIRQL v30; // [rsp+B0h] [rbp+30h] BYREF

  v15 = 0;
  v20 = 0LL;
  v22 = 0;
  v28 = 0LL;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v9 = 0;
  v19 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v21 = &v20;
  v29 = &v28;
  v30 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)&qword_14022ED88, &v30);
  if ( __PAIR64__(a4, a3) == (_QWORD)xmmword_14022EDA0 )
  {
    a4 = DWORD1(xmmword_14022EDB8);
    v9 = 1;
    a3 = xmmword_14022EDB8;
  }
  RtlReleaseReadLock((__int64)&qword_14022ED88, v30);
  v10 = *(_QWORD **)(a5 + 8);
  if ( a4 )
  {
    if ( v9 )
    {
      v29 = *(_QWORD **)(a5 + 16);
      v13 = 0;
      v28 = v10;
      while ( v10 )
      {
        v10 = (_QWORD *)*v10;
        ++v13;
      }
      v22 += v13;
      result = 0LL;
    }
    else
    {
      do
      {
        v14 = v10;
        v10 = (_QWORD *)*v10;
        *v14 = 0LL;
        if ( (v14[24] & 1) != 0 )
        {
          *v29 = v14;
          ++v22;
          result = v15;
          v29 = v14;
        }
        else
        {
          *v21 = v14;
          result = v15 + 1;
          v21 = v14;
          ++v15;
        }
      }
      while ( v10 );
    }
  }
  else
  {
    v11 = 0;
    v21 = *(_QWORD **)(a5 + 16);
    v20 = v10;
    while ( v10 )
    {
      v10 = (_QWORD *)*v10;
      ++v11;
    }
    result = v11;
  }
  if ( v20 )
  {
    if ( v9 )
    {
      _InterlockedAdd64(&qword_14022EDE8, result);
      result = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(*(_QWORD *)(a1 + 8) + 32LL))(
                 *(_QWORD *)(a1 + 32),
                 a2,
                 &v16);
    }
    else
    {
      _InterlockedAdd64(&qword_14022EDD8, result);
      result = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(*(_QWORD *)(a1 + 8) + 40LL))(
                 *(_QWORD *)(a1 + 32),
                 a2,
                 &v16);
    }
  }
  if ( v28 )
  {
    _InterlockedAdd64(&qword_14022EDD0, v22);
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, int, char *))(*(_QWORD *)(a1 + 8) + 160LL))(
             *(_QWORD *)(a1 + 32),
             a2,
             a3,
             a4,
             1,
             &v24);
  }
  return result;
}
