/*
 * XREFs of InetPortPoolInitializeInformationObjects
 * Callers:
 *     InetCreatePortPool
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     AcquirePortReservationWithFlags
 *     ValidatePortPoolExRw
 *     ValidatePortPoolRw
 */

char __fastcall InetPortPoolInitializeInformationObjects(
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
  int AllParameters; // eax
  __int64 v16; // r12
  __int64 v17; // rdx
  __int64 v18; // rdx
  unsigned int v19; // edi
  __int64 v20; // rdx
  __int64 i; // rdi
  PEPROCESS Process; // [rsp+20h] [rbp-E0h]
  __int64 v24; // [rsp+30h] [rbp-D0h]
  __int64 v25; // [rsp+40h] [rbp-C0h]
  __int64 v26; // [rsp+50h] [rbp-B0h]
  __int64 v27; // [rsp+60h] [rbp-A0h]
  unsigned int v28; // [rsp+70h] [rbp-90h] BYREF
  _WORD v29[2]; // [rsp+74h] [rbp-8Ch] BYREF
  __int16 v30; // [rsp+78h] [rbp-88h] BYREF
  __int64 v31; // [rsp+80h] [rbp-80h] BYREF
  __int64 v32; // [rsp+88h] [rbp-78h] BYREF
  __int64 v33; // [rsp+90h] [rbp-70h] BYREF
  _EVENT_DATA_DESCRIPTOR v34; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v35; // [rsp+B0h] [rbp-50h]
  _WORD *v36; // [rsp+C0h] [rbp-40h]
  __int64 v37; // [rsp+C8h] [rbp-38h]
  __int16 *v38; // [rsp+D0h] [rbp-30h]
  __int64 v39; // [rsp+D8h] [rbp-28h]
  _EVENT_DATA_DESCRIPTOR v40; // [rsp+E0h] [rbp-20h] BYREF
  __int16 *v41; // [rsp+100h] [rbp+0h]
  __int64 v42; // [rsp+108h] [rbp+8h]
  _WORD *v43; // [rsp+110h] [rbp+10h]
  __int64 v44; // [rsp+118h] [rbp+18h]

  v12 = 0LL;
  LOBYTE(AllParameters) = a4;
  v16 = a12;
  if ( a3 )
  {
    *(_OWORD *)a3 = InetPortPoolInformationObject;
    *(_OWORD *)(a3 + 16) = xmmword_1402181D0;
    *(_OWORD *)(a3 + 32) = xmmword_1402181E0;
    *(_OWORD *)(a3 + 48) = *(_OWORD *)&off_1402181F0;
    *(_OWORD *)(a3 + 64) = xmmword_140218200;
    LODWORD(v26) = 0;
    *(_OWORD *)(a3 + 80) = unk_140218210;
    LODWORD(v25) = 0;
    *(_QWORD *)(a3 + 96) = qword_140218220;
    *(_QWORD *)(a3 + 24) = a12;
    v17 = *(_QWORD *)(a2 + 8);
    LODWORD(v24) = 4;
    v28 = 0;
    LODWORD(Process) = 0;
    AllParameters = NsiGetAllParameters(0LL, v17, a4, 0LL, (__int64)Process, (__int64)&v28, v24, 0LL, v25, 0LL, v26);
    v12 = 0LL;
    if ( AllParameters >= 0 )
    {
      LOBYTE(AllParameters) = ValidatePortPoolRw(&v28);
      if ( (_BYTE)AllParameters )
      {
        LOWORD(AllParameters) = v28;
        LODWORD(Resource[1].ExclusiveWaiters) = v28;
        if ( (unsigned int)dword_140229448 > 5 )
        {
          v29[0] = __ROR2__(AllParameters, 8);
          v37 = 2LL;
          v36 = v29;
          v30 = WORD1(Resource[1].ExclusiveWaiters);
          v38 = &v30;
          v39 = 2LL;
          LOBYTE(AllParameters) = tlgWriteTransfer_EtwWriteTransfer(
                                    (__int64)&dword_140229448,
                                    byte_1401F853A,
                                    0LL,
                                    0LL,
                                    4u,
                                    &v34);
          v12 = 0LL;
        }
      }
    }
  }
  if ( a5 )
  {
    LODWORD(v26) = v12;
    v34 = 0LL;
    LODWORD(v25) = v12;
    v35 = 0LL;
    *(_OWORD *)a5 = InetPortPoolExInformationObject;
    *(_OWORD *)(a5 + 16) = xmmword_140218240;
    *(_OWORD *)(a5 + 32) = xmmword_140218250;
    *(_OWORD *)(a5 + 48) = *(_OWORD *)&off_140218260;
    *(_OWORD *)(a5 + 64) = xmmword_140218270;
    *(_OWORD *)(a5 + 80) = unk_140218280;
    *(_QWORD *)(a5 + 96) = qword_140218290;
    v36 = 0LL;
    LODWORD(v37) = 0;
    *(_QWORD *)(a5 + 24) = a12;
    LODWORD(v24) = 44;
    LODWORD(Process) = v12;
    AllParameters = NsiGetAllParameters(
                      0LL,
                      *(_QWORD *)(a2 + 8),
                      a6,
                      0LL,
                      (__int64)Process,
                      (__int64)&v34,
                      v24,
                      v12,
                      v25,
                      v12,
                      v26);
    v12 = 0LL;
    if ( AllParameters >= 0 )
    {
      LOBYTE(AllParameters) = ValidatePortPoolExRw((__int16 *)&v34);
      if ( (_BYTE)AllParameters )
      {
        LOBYTE(AllParameters) = -1;
        if ( LOWORD(v34.Ptr) != 0xFFFF && WORD1(v34.Ptr) != 0xFFFF )
        {
          LOBYTE(AllParameters) = v34.Ptr;
          HIDWORD(Resource[1].ExclusiveWaiters) = v34.Ptr;
        }
        if ( (unsigned int)dword_140229448 > 5 )
        {
          v30 = __ROR2__(WORD2(Resource[1].ExclusiveWaiters), 8);
          v42 = 2LL;
          v41 = &v30;
          v29[0] = HIWORD(Resource[1].ExclusiveWaiters);
          v43 = v29;
          v44 = 2LL;
          LOBYTE(AllParameters) = tlgWriteTransfer_EtwWriteTransfer(
                                    (__int64)&dword_140229448,
                                    byte_1401F8581,
                                    0LL,
                                    0LL,
                                    4u,
                                    &v40);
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
    LOBYTE(v27) = v12;
    *(_OWORD *)(a8 + 16) = xmmword_1402180F0;
    *(_OWORD *)(a8 + 32) = xmmword_140218100;
    LODWORD(v26) = v12;
    *(_OWORD *)(a8 + 48) = *(_OWORD *)&off_140218110;
    *(_OWORD *)(a8 + 64) = xmmword_140218120;
    LODWORD(v25) = v12;
    *(_OWORD *)(a8 + 80) = unk_140218130;
    *(_QWORD *)(a8 + 96) = qword_140218140;
    LODWORD(v24) = v12;
    *(_QWORD *)(a8 + 24) = a12;
    v18 = *(_QWORD *)(a2 + 8);
    v28 = v12;
    v32 = v12;
    v31 = v12;
    LODWORD(Process) = 4;
    AllParameters = NsiAllocateAndGetTable(
                      0LL,
                      v18,
                      a9,
                      (__int64)&v31,
                      (__int64)Process,
                      v12,
                      v24,
                      v12,
                      v25,
                      v12,
                      v26,
                      (__int64)&v28,
                      v27);
    v12 = 0LL;
    if ( AllParameters >= 0 )
    {
      v19 = 0;
      if ( v28 )
      {
        do
        {
          AcquirePortReservationWithFlags(
            Resource,
            (_WORD *)(v31 + 4LL * v19),
            *(_WORD *)(v31 + 4LL * v19 + 2),
            -1LL,
            0LL,
            &v32,
            0);
          ++v19;
        }
        while ( v19 < v28 );
        v16 = a12;
      }
      LOBYTE(AllParameters) = NsiFreeTable(v31, 0LL, 0LL, 0LL);
      v12 = 0LL;
    }
  }
  if ( a10 )
  {
    *(_OWORD *)a10 = InetPortExclusionGrantingInformationObject;
    LOBYTE(v27) = v12;
    *(_OWORD *)(a10 + 16) = xmmword_140218160;
    *(_OWORD *)(a10 + 32) = xmmword_140218170;
    LODWORD(v26) = v12;
    *(_OWORD *)(a10 + 48) = unk_140218180;
    *(_OWORD *)(a10 + 64) = *(_OWORD *)&off_140218190;
    LODWORD(v25) = v12;
    *(_OWORD *)(a10 + 80) = xmmword_1402181A0;
    *(_QWORD *)(a10 + 96) = qword_1402181B0;
    *(_QWORD *)(a10 + 24) = v16;
    v20 = *(_QWORD *)(a2 + 8);
    LODWORD(v24) = 2;
    v31 = v12;
    v32 = v12;
    v28 = v12;
    v33 = v12;
    LODWORD(Process) = 4;
    AllParameters = NsiAllocateAndGetTable(
                      0LL,
                      v20,
                      a11,
                      (__int64)&v31,
                      (__int64)Process,
                      (__int64)&v32,
                      v24,
                      v12,
                      v25,
                      v12,
                      v26,
                      (__int64)&v28,
                      v27);
    if ( AllParameters >= 0 )
    {
      for ( i = 0LL; (unsigned int)i < v28; i = (unsigned int)(i + 1) )
      {
        AcquirePortReservationWithFlags(
          Resource,
          (_WORD *)(v31 + 4 * i),
          *(_WORD *)(v31 + 4 * i + 2),
          -1LL,
          0LL,
          &v33,
          16);
      }
      LOBYTE(AllParameters) = NsiFreeTable(v31, v32, 0LL, 0LL);
    }
  }
  return AllParameters;
}
