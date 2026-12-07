/*
 * XREFs of SmKmStoreTerminateWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwWriteEx
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     SmEtwEnabled
 *     SmKmEtwAppendObjectName
 *     SmKmEtwAppendProductName
 *     SmKmSqmAddToStream
 *     SmKmStoreDereference
 *     ZwQuerySystemInformation
 *     ZwSetSystemInformation
 */

void __fastcall SmKmStoreTerminateWorker(PVOID P)
{
  unsigned int v2; // ebx
  __int64 v3; // r15
  int v4; // r8d
  unsigned int i; // edx
  ULONG UserDataCount; // ebx
  struct _EVENT_DATA_DESCRIPTOR *UserData; // rsi
  ULONGLONG *v8; // r14
  __int64 v9; // rbx
  int v10; // eax
  ULONG Size; // ebx
  __int64 v12; // rdx
  __int64 v13; // r8
  const wchar_t *v14; // rax
  ULONG ReturnLength; // [rsp+48h] [rbp-C0h] BYREF
  __int64 SystemInformation; // [rsp+50h] [rbp-B8h] BYREF
  __int64 *v17; // [rsp+58h] [rbp-B0h]
  __int64 v18; // [rsp+60h] [rbp-A8h]
  __int64 v19; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v20[2]; // [rsp+70h] [rbp-98h] BYREF
  int v21; // [rsp+80h] [rbp-88h]
  int v22; // [rsp+84h] [rbp-84h]
  int v23; // [rsp+88h] [rbp-80h]
  int v24; // [rsp+8Ch] [rbp-7Ch]
  int v25; // [rsp+90h] [rbp-78h] BYREF
  const wchar_t *v26; // [rsp+98h] [rbp-70h]
  int v27; // [rsp+A0h] [rbp-68h]
  int v28; // [rsp+A8h] [rbp-60h]
  _DWORD v29[20]; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v30[2]; // [rsp+108h] [rbp+0h] BYREF
  unsigned int v31; // [rsp+118h] [rbp+10h]
  _DWORD v32[276]; // [rsp+128h] [rbp+20h]
  struct _EVENT_DATA_DESCRIPTOR v33; // [rsp+578h] [rbp+470h] BYREF
  _QWORD v34[10]; // [rsp+588h] [rbp+480h] BYREF

  ReturnLength = 0;
  memset_0(v30, 0, 0x468uLL);
  v19 = 0LL;
  v33 = 0LL;
  memset_0(v34, 0, sizeof(v34));
  memset_0(v29, 0, 0x44uLL);
  v18 = 68LL;
  v17 = (__int64 *)v29;
  SystemInformation = 0x800000001LL;
  v29[0] = 1;
  if ( ZwQuerySystemInformation(SystemStoreInformation, &SystemInformation, 0x18u, &ReturnLength) >= 0 )
  {
    SystemInformation = 0xD00000001LL;
    v17 = v30;
    v2 = 0;
    LODWORD(v18) = 1128;
    LODWORD(v30[0]) = 259;
    while ( v2 < BYTE1(v29[0]) )
    {
      v3 = v2;
      HIDWORD(v30[0]) = v29[v2 + 1];
      if ( ZwQuerySystemInformation(SystemStoreInformation, &SystemInformation, 0x18u, &ReturnLength) >= 0 )
      {
        v4 = v32[16];
        for ( i = 0; i < v31; ++i )
        {
          if ( !_bittest(&v4, i) == *((_DWORD *)P + 13) && v32[i] == *((_DWORD *)P + 12) )
          {
            UserDataCount = 0;
            UserData = &v33;
            v20[1] = (__int64)v30;
            v20[0] = (__int64)&v33;
            v22 = 6;
            v24 = 1036;
            v8 = SmEtwEnabled(2);
            if ( v8 )
            {
              if ( P != (PVOID)-56LL )
              {
                LOBYTE(v30[0]) = *((_BYTE *)P + 56);
              }
              v33.Ptr = (ULONGLONG)v30;
              *(_QWORD *)&v33.Size = 1LL;
              if ( P != (PVOID)-60LL )
              {
                *(_DWORD *)((char *)v30 + 1) = *((_DWORD *)P + 15);
              }
              v34[0] = (char *)v30 + 1;
              v34[1] = 4LL;
              v9 = *((_QWORD *)P + 5);
              v21 = 2;
              v23 = 5;
              SmKmEtwAppendProductName(v20, v9);
              SmKmEtwAppendObjectName((__int64)v20, *(_QWORD *)(v9 + 8));
              UserDataCount = v21;
              UserData = (struct _EVENT_DATA_DESCRIPTOR *)v20[0];
            }
            SmKmStoreDereference(*((_QWORD *)P + 4), *((_DWORD *)P + 12));
            SystemInformation = 0xA00000001LL;
            v17 = &v19;
            v10 = v29[v3 + 1];
            LODWORD(v18) = 8;
            LODWORD(v19) = 1;
            HIDWORD(v19) = v10;
            if ( ZwSetSystemInformation(SystemStoreInformation, &SystemInformation, 0x18u) >= 0 )
            {
              if ( v8 )
              {
                EtwWriteEx(*v8, &SmEventCacheTermination, 0LL, 0, 0LL, 0LL, UserDataCount, UserData);
                if ( !*((_DWORD *)P + 14) )
                {
                  Size = UserData[3].Size;
                  ReturnLength = Size;
                  memmove(v30, (const void *)UserData[3].Ptr, Size);
                  v25 = 2;
                  v27 = 1;
                  *((_WORD *)v30 + ((unsigned __int64)Size >> 1)) = 0;
                  v14 = (const wchar_t *)v30;
                  if ( !LOWORD(v30[0]) )
                  {
                    v14 = L"(null)";
                  }
                  v26 = v14;
                  v28 = *((_DWORD *)P + 15);
                  SmKmSqmAddToStream(*v8, v12, v13, &v25);
                }
              }
            }
            goto LABEL_24;
          }
        }
      }
      ++v2;
    }
  }
  SmKmStoreDereference(*((_QWORD *)P + 4), *((_DWORD *)P + 12));
LABEL_24:
  ExFreePoolWithTag(P, 0);
}
