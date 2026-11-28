/*
 * XREFs of InetPortPoolInitializeInformationObjects @ 0x140146F30
 * Callers:
 *     InetCreatePortPool @ 0x14014648C (InetCreatePortPool.c)
 * Callees:
 *     AcquirePortReservationWithFlags @ 0x1400BABD4 (AcquirePortReservationWithFlags.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DD3D8 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     ValidatePortPoolExRw @ 0x140147D08 (ValidatePortPoolExRw.c)
 *     ValidatePortPoolRw @ 0x140147D70 (ValidatePortPoolRw.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

NTSTATUS __fastcall InetPortPoolInitializeInformationObjects(
        PERESOURCE Resource,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6,
        __int64 a7,
        __int64 a8,
        unsigned int a9,
        __int64 a10,
        unsigned int a11,
        __int64 a12)
{
  __int64 v12; // r11
  NTSTATUS result; // eax
  __int64 v16; // r12
  __int64 v17; // rdx
  __int64 v18; // rdx
  unsigned int v19; // edi
  __int64 v20; // rdx
  __int64 i; // rdi
  int v22; // [rsp+60h] [rbp-A0h]
  unsigned int v23; // [rsp+70h] [rbp-90h] BYREF
  _WORD v24[2]; // [rsp+74h] [rbp-8Ch] BYREF
  __int16 v25; // [rsp+78h] [rbp-88h] BYREF
  __int64 v26; // [rsp+80h] [rbp-80h] BYREF
  __int64 v27; // [rsp+88h] [rbp-78h] BYREF
  __int64 v28; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v29[2]; // [rsp+A0h] [rbp-60h] BYREF
  _WORD *v30; // [rsp+C0h] [rbp-40h]
  __int64 v31; // [rsp+C8h] [rbp-38h]
  __int16 *v32; // [rsp+D0h] [rbp-30h]
  __int64 v33; // [rsp+D8h] [rbp-28h]
  _BYTE v34[32]; // [rsp+E0h] [rbp-20h] BYREF
  __int16 *v35; // [rsp+100h] [rbp+0h]
  __int64 v36; // [rsp+108h] [rbp+8h]
  _WORD *v37; // [rsp+110h] [rbp+10h]
  __int64 v38; // [rsp+118h] [rbp+18h]

  v12 = 0LL;
  result = a4;
  v16 = a12;
  if ( a3 )
  {
    *(_OWORD *)a3 = InetPortPoolInformationObject;
    *(_OWORD *)(a3 + 16) = xmmword_1402181D0;
    *(_OWORD *)(a3 + 32) = xmmword_1402181E0;
    *(_OWORD *)(a3 + 48) = *(_OWORD *)&off_1402181F0;
    *(_OWORD *)(a3 + 64) = xmmword_140218200;
    *(_OWORD *)(a3 + 80) = unk_140218210;
    *(_QWORD *)(a3 + 96) = qword_140218220;
    *(_QWORD *)(a3 + 24) = a12;
    v17 = *(_QWORD *)(a2 + 8);
    v23 = 0;
    result = NsiGetAllParameters(0LL, v17, a4, 0LL, 0, &v23, 4, 0LL, 0, 0LL, 0);
    v12 = 0LL;
    if ( result >= 0 )
    {
      result = ValidatePortPoolRw(&v23);
      if ( (_BYTE)result )
      {
        result = v23;
        LODWORD(Resource[1].ExclusiveWaiters) = v23;
        if ( (unsigned int)dword_140229448 > 5 )
        {
          v24[0] = __ROR2__(result, 8);
          v31 = 2LL;
          v30 = v24;
          v25 = WORD1(Resource[1].ExclusiveWaiters);
          v32 = &v25;
          v33 = 2LL;
          result = tlgWriteTransfer_EtwWriteTransfer(
                     (__int64)&dword_140229448,
                     byte_1401F853A,
                     0LL,
                     0LL,
                     4u,
                     (PEVENT_DATA_DESCRIPTOR)v29);
          v12 = 0LL;
        }
      }
    }
  }
  if ( a5 )
  {
    memset(v29, 0, sizeof(v29));
    *(_OWORD *)a5 = InetPortPoolExInformationObject;
    *(_OWORD *)(a5 + 16) = xmmword_140218240;
    *(_OWORD *)(a5 + 32) = xmmword_140218250;
    *(_OWORD *)(a5 + 48) = *(_OWORD *)&off_140218260;
    *(_OWORD *)(a5 + 64) = xmmword_140218270;
    *(_OWORD *)(a5 + 80) = unk_140218280;
    *(_QWORD *)(a5 + 96) = qword_140218290;
    v30 = 0LL;
    LODWORD(v31) = 0;
    *(_QWORD *)(a5 + 24) = a12;
    result = NsiGetAllParameters(0LL, *(_QWORD *)(a2 + 8), a6, 0LL, v12, v29, 44, v12, v12, v12, v12);
    v12 = 0LL;
    if ( result >= 0 )
    {
      result = ValidatePortPoolExRw(v29);
      if ( (_BYTE)result )
      {
        result = 0xFFFF;
        if ( LOWORD(v29[0]) != 0xFFFF && WORD1(v29[0]) != 0xFFFF )
        {
          result = v29[0];
          HIDWORD(Resource[1].ExclusiveWaiters) = v29[0];
        }
        if ( (unsigned int)dword_140229448 > 5 )
        {
          v25 = __ROR2__(WORD2(Resource[1].ExclusiveWaiters), 8);
          v36 = 2LL;
          v35 = &v25;
          v24[0] = HIWORD(Resource[1].ExclusiveWaiters);
          v37 = v24;
          v38 = 2LL;
          result = tlgWriteTransfer_EtwWriteTransfer(
                     (__int64)&dword_140229448,
                     byte_1401F8581,
                     0LL,
                     0LL,
                     4u,
                     (PEVENT_DATA_DESCRIPTOR)v34);
          v12 = 0LL;
        }
      }
    }
  }
  if ( a7 )
  {
    *(_OWORD *)a7 = InetPortReservationInformationObject;
    *(_OWORD *)(a7 + 16) = xmmword_140218080;
    *(_OWORD *)(a7 + 32) = xmmword_140218090;
    *(_OWORD *)(a7 + 48) = *(_OWORD *)&off_1402180A0;
    *(_OWORD *)(a7 + 64) = *(_OWORD *)&off_1402180B0;
    *(_OWORD *)(a7 + 80) = unk_1402180C0;
    *(_QWORD *)(a7 + 96) = qword_1402180D0;
    *(_QWORD *)(a7 + 24) = a12;
  }
  if ( a8 )
  {
    *(_OWORD *)a8 = InetPortReservationGrantingInformationObject;
    *(_OWORD *)(a8 + 16) = xmmword_1402180F0;
    *(_OWORD *)(a8 + 32) = xmmword_140218100;
    *(_OWORD *)(a8 + 48) = *(_OWORD *)&off_140218110;
    *(_OWORD *)(a8 + 64) = xmmword_140218120;
    *(_OWORD *)(a8 + 80) = unk_140218130;
    *(_QWORD *)(a8 + 96) = qword_140218140;
    *(_QWORD *)(a8 + 24) = a12;
    v18 = *(_QWORD *)(a2 + 8);
    v23 = v12;
    v27 = v12;
    v26 = v12;
    result = NsiAllocateAndGetTable(0LL, v18, a9, &v26, 4, v12, v12, v12, v12, v12, v12, &v23, (_BYTE)v12);
    v12 = 0LL;
    if ( result >= 0 )
    {
      v19 = 0;
      if ( v23 )
      {
        do
        {
          AcquirePortReservationWithFlags(
            Resource,
            (_WORD *)(v26 + 4LL * v19),
            *(_WORD *)(v26 + 4LL * v19 + 2),
            -1LL,
            0LL,
            &v27,
            0);
          ++v19;
        }
        while ( v19 < v23 );
        v16 = a12;
      }
      result = NsiFreeTable(v26, 0LL, 0LL, 0LL);
      v12 = 0LL;
    }
  }
  if ( a10 )
  {
    *(_OWORD *)a10 = InetPortExclusionGrantingInformationObject;
    LOBYTE(v22) = v12;
    *(_OWORD *)(a10 + 16) = xmmword_140218160;
    *(_OWORD *)(a10 + 32) = xmmword_140218170;
    *(_OWORD *)(a10 + 48) = unk_140218180;
    *(_OWORD *)(a10 + 64) = *(_OWORD *)&off_140218190;
    *(_OWORD *)(a10 + 80) = xmmword_1402181A0;
    *(_QWORD *)(a10 + 96) = qword_1402181B0;
    *(_QWORD *)(a10 + 24) = v16;
    v20 = *(_QWORD *)(a2 + 8);
    v26 = v12;
    v27 = v12;
    v23 = v12;
    v28 = v12;
    result = NsiAllocateAndGetTable(0LL, v20, a11, &v26, 4, &v27, 2, v12, v12, v12, v12, &v23, v22);
    if ( result >= 0 )
    {
      for ( i = 0LL; (unsigned int)i < v23; i = (unsigned int)(i + 1) )
        AcquirePortReservationWithFlags(
          Resource,
          (_WORD *)(v26 + 4 * i),
          *(_WORD *)(v26 + 4 * i + 2),
          -1LL,
          0LL,
          &v28,
          0x10u);
      return NsiFreeTable(v26, v27, 0LL, 0LL);
    }
  }
  return result;
}
