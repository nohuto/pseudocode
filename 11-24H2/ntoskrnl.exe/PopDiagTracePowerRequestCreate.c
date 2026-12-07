/*
 * XREFs of PopDiagTracePowerRequestCreate
 * Callers:
 *     PopDiagTraceControlCallback
 *     PopPowerRequestCreateCommon
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PopGetCallerContextFromBuffer
 *     PoStoreRequester
 */

void __fastcall PopDiagTracePowerRequestCreate(char a1, __int64 a2)
{
  const EVENT_DESCRIPTOR *v3; // rdx
  __int64 v4; // rcx
  _DWORD *Pool2; // rax
  _DWORD *v6; // rbx
  __int64 v7; // r8
  unsigned __int16 v8; // dx
  unsigned int v9; // r9d
  __int64 v10; // rcx
  __int64 v11; // rax
  const EVENT_DESCRIPTOR *v12; // rdx
  __int64 v13; // rax
  unsigned int v14; // r9d
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  ULONG v19; // r9d
  int v20; // [rsp+38h] [rbp-D0h] BYREF
  int v21; // [rsp+3Ch] [rbp-CCh] BYREF
  int v22; // [rsp+40h] [rbp-C8h] BYREF
  int v23; // [rsp+44h] [rbp-C4h] BYREF
  int v24; // [rsp+48h] [rbp-C0h] BYREF
  int v25; // [rsp+4Ch] [rbp-BCh] BYREF
  int v26; // [rsp+50h] [rbp-B8h] BYREF
  int v27; // [rsp+54h] [rbp-B4h] BYREF
  int v28; // [rsp+58h] [rbp-B0h] BYREF
  int v29; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v30; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+68h] [rbp-A0h] BYREF
  SIZE_T NumberOfBytes; // [rsp+70h] [rbp-98h] BYREF
  UNICODE_STRING v33; // [rsp+78h] [rbp-90h] BYREF
  __int128 v34; // [rsp+88h] [rbp-80h] BYREF
  UNICODE_STRING v35; // [rsp+98h] [rbp-70h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+A8h] [rbp-60h] BYREF
  int *v37; // [rsp+B8h] [rbp-50h]
  __int64 v38; // [rsp+C0h] [rbp-48h]
  int *v39; // [rsp+C8h] [rbp-40h]
  __int64 v40; // [rsp+D0h] [rbp-38h]
  int *v41; // [rsp+D8h] [rbp-30h]
  __int64 v42; // [rsp+E0h] [rbp-28h]
  int *v43; // [rsp+E8h] [rbp-20h]
  __int64 v44; // [rsp+F0h] [rbp-18h]
  int *v45; // [rsp+F8h] [rbp-10h]
  __int64 v46; // [rsp+100h] [rbp-8h]
  int *v47; // [rsp+108h] [rbp+0h]
  __int64 v48; // [rsp+110h] [rbp+8h]
  int *v49; // [rsp+118h] [rbp+10h]
  __int64 v50; // [rsp+120h] [rbp+18h]
  __int64 v51; // [rsp+128h] [rbp+20h]
  __int64 v52; // [rsp+130h] [rbp+28h]
  __int64 v53; // [rsp+138h] [rbp+30h]
  __int64 v54; // [rsp+140h] [rbp+38h]
  __int64 v55; // [rsp+148h] [rbp+40h]
  __int64 v56; // [rsp+150h] [rbp+48h]
  int *v57; // [rsp+158h] [rbp+50h]
  __int64 v58; // [rsp+160h] [rbp+58h]
  int *v59; // [rsp+168h] [rbp+60h]
  __int64 v60; // [rsp+170h] [rbp+68h]
  __int64 v61; // [rsp+178h] [rbp+70h]
  int v62; // [rsp+180h] [rbp+78h]
  int v63; // [rsp+184h] [rbp+7Ch]
  char v64; // [rsp+1F8h] [rbp+F0h] BYREF

  v31 = a2;
  LOWORD(v20) = 0;
  v34 = 0LL;
  LOWORD(v21) = 0;
  v35 = 0LL;
  *(_DWORD *)(&v33.MaximumLength + 1) = 0;
  if ( PopDiagHandleRegistered )
  {
    v3 = &POP_ETW_EVENT_CREATE_POWER_REQUEST;
    if ( a1 )
    {
      v3 = &POP_ETW_EVENT_POWER_REQUEST_RUNDOWN;
    }
    if ( EtwEventEnabled(PopDiagHandle, v3) )
    {
      NumberOfBytes = 0LL;
      *(_DWORD *)&v33.Length = 1441792;
      v22 = **(_DWORD **)(v31 + 96);
      v23 = 0;
      v24 = 0;
      v25 = 0;
      v26 = 0;
      v27 = 0;
      v28 = 0;
      v30 = 0LL;
      v29 = 0;
      v4 = *(_QWORD *)(v31 + 96);
      v33.Buffer = (wchar_t *)&v64;
      PoStoreRequester(v4, 0LL, &NumberOfBytes, 0);
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'PEVT');
      v6 = Pool2;
      if ( Pool2 )
      {
        if ( (int)PoStoreRequester(*(_QWORD *)(v31 + 96), (__int64)Pool2, &NumberOfBytes, 0) >= 0 )
        {
          PopGetCallerContextFromBuffer((__int64)v6, &v33, (__int64)&v34, &v35);
          v7 = v31;
          if ( v22 )
          {
            v23 = v6[6];
            v24 = *(_DWORD *)(v31 + 16);
          }
          if ( !*(_QWORD *)(v31 + 96) )
          {
            v25 = 1;
          }
          if ( (*(_DWORD *)(v31 + 20) & 2) != 0 )
          {
            v26 = 1;
          }
          if ( (*(_DWORD *)(v31 + 20) & 1) != 0 )
          {
            v27 = 1;
          }
          if ( (*(_DWORD *)(v31 + 20) & 4) != 0 )
          {
            v28 = 1;
          }
          if ( (*(_DWORD *)(v31 + 20) & 8) != 0 )
          {
            v29 = 1;
          }
          if ( (*(_DWORD *)(v31 + 20) & 0x10) != 0 )
          {
            LODWORD(v30) = 1;
          }
          if ( (*(_DWORD *)(v31 + 20) & 0x20) != 0 )
          {
            HIDWORD(v30) = 1;
          }
          UserData.Ptr = (ULONGLONG)&v31;
          v37 = &v22;
          v39 = &v23;
          v41 = &v24;
          v43 = &v25;
          v45 = &v26;
          v47 = &v27;
          v49 = &v28;
          v51 = v31 + 44;
          v53 = v31 + 40;
          v55 = v31 + 48;
          v8 = v35.Length >> 1;
          v57 = &v20;
          v58 = 2LL;
          v60 = 2LL;
          v9 = 13;
          v59 = &v21;
          LOWORD(v20) = (unsigned __int16)v34 >> 1;
          LOWORD(v21) = v35.Length >> 1;
          *(_QWORD *)&UserData.Size = 8LL;
          v38 = 4LL;
          v40 = 4LL;
          v42 = 4LL;
          v44 = 4LL;
          v46 = 4LL;
          v48 = 4LL;
          v50 = 4LL;
          v52 = 4LL;
          v54 = 4LL;
          v56 = 4LL;
          if ( (unsigned __int16)v34 >> 1 )
          {
            v9 = 14;
            v61 = *((_QWORD *)&v34 + 1);
            v63 = 0;
            v62 = 2 * ((unsigned __int16)v34 >> 1);
          }
          if ( v8 )
          {
            v10 = 2LL * v9;
            *(&UserData.Ptr + v10) = (ULONGLONG)v35.Buffer;
            *(&UserData.Reserved + 2 * v10) = 0;
            *(&UserData.Size + 2 * v10) = 2 * v8;
            ++v9;
          }
          v11 = 2LL * v9;
          v12 = &POP_ETW_EVENT_POWER_REQUEST_RUNDOWN;
          *(&UserData.Ptr + v11) = (ULONGLONG)&v29;
          *((_QWORD *)&UserData.Size + v11) = 4LL;
          v13 = v9 + 1;
          v14 = v9 + 2;
          v13 *= 2LL;
          *(&UserData.Ptr + v13) = (ULONGLONG)&v30;
          *((_QWORD *)&UserData.Size + v13) = 4LL;
          v15 = 2LL * v14;
          *(&UserData.Ptr + v15) = (ULONGLONG)&v30 + 4;
          *((_QWORD *)&UserData.Size + v15) = 4LL;
          v16 = v14 + 1;
          v14 += 2;
          v16 *= 2LL;
          *(&UserData.Ptr + v16) = v7 + 52;
          *((_QWORD *)&UserData.Size + v16) = 4LL;
          v17 = 2LL * v14;
          *(&UserData.Ptr + v17) = v7 + 56;
          *((_QWORD *)&UserData.Size + v17) = 4LL;
          v18 = v14 + 1;
          v19 = v14 + 2;
          v18 *= 2LL;
          *(&UserData.Ptr + v18) = v7 + 60;
          *((_QWORD *)&UserData.Size + v18) = 4LL;
          if ( !a1 )
          {
            v12 = &POP_ETW_EVENT_CREATE_POWER_REQUEST;
          }
          EtwWrite(PopDiagHandle, v12, 0LL, v19, &UserData);
        }
        ExFreePoolWithTag(v6, 'PEVT');
      }
    }
  }
}
