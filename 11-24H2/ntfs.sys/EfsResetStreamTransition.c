/*
 * XREFs of EfsResetStreamTransition
 * Callers:
 *     <none>
 * Callees:
 *     EfsGetEfsStreamInfo
 *     EfspCreateStreamTransitionMetadata
 *     EfspGetEfsStreamForWrite
 *     EfspTraceLogAssert
 *     EfsReadEfsData
 *     EfsSetEfsStreamInfo
 *     NtOfsCloseAttribute
 *     NtOfsCreateAttributeEx
 *     NtOfsFlushAttribute
 *     NtOfsMarkFileModified
 *     NtOfsPutData
 *     NtOfsSetLength
 */

__int64 __fastcall EfsResetStreamTransition(_LIST_ENTRY *a1, __int64 a2)
{
  _WORD *v4; // rdi
  __int64 v5; // rcx
  int EfsStreamInfo; // ebx
  unsigned __int16 *v7; // r15
  _BOOL8 v8; // r14
  __int64 v9; // r8
  int v11; // [rsp+44h] [rbp-94h] BYREF
  unsigned int v12; // [rsp+48h] [rbp-90h] BYREF
  PVOID P; // [rsp+50h] [rbp-88h] BYREF
  PVOID v14; // [rsp+58h] [rbp-80h] BYREF
  __int64 v15; // [rsp+60h] [rbp-78h] BYREF
  __int64 v16; // [rsp+68h] [rbp-70h] BYREF
  __int64 v17; // [rsp+70h] [rbp-68h] BYREF
  char *v18; // [rsp+78h] [rbp-60h] BYREF
  __int128 v19; // [rsp+80h] [rbp-58h] BYREF
  __int128 v20; // [rsp+90h] [rbp-48h]
  __int128 v21; // [rsp+A0h] [rbp-38h]
  size_t Size; // [rsp+F0h] [rbp+18h] BYREF
  unsigned int v23; // [rsp+F8h] [rbp+20h] BYREF

  P = 0LL;
  LODWORD(Size) = 0;
  v11 = 0;
  v16 = 0LL;
  v4 = 0LL;
  v15 = 0LL;
  v18 = 0LL;
  v23 = 0;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v14 = 0LL;
  v17 = 0LL;
  v12 = 0;
  EfsStreamInfo = EfsReadEfsData(a2, (__int64)a1, 0, &P, &Size, &v11);
  if ( EfsStreamInfo >= 0 )
  {
    if ( v11 == 0x10000 )
    {
      v7 = (unsigned __int16 *)P;
      EfsStreamInfo = EfsGetEfsStreamInfo(P, (unsigned int)Size, 11, (int *)&v16, 8);
      if ( EfsStreamInfo >= 0 )
      {
        LODWORD(v8) = 1;
        if ( (_DWORD)v16 == 1 && (v16 & 0x300000000LL) != 0 )
        {
          EfsStreamInfo = EfsGetEfsStreamInfo(v7, (unsigned int)Size, 10, (int *)&v19, 48);
          if ( EfsStreamInfo >= 0 && (*(_BYTE *)(*((_QWORD *)&v19 + 1) + 12LL) & 1) != 0 )
          {
            EfsStreamInfo = EfspCreateStreamTransitionMetadata(0LL, *(_DWORD *)(v20 + 12), &v14, &v17, &v12);
            if ( EfsStreamInfo >= 0 )
            {
              *((_QWORD *)&v19 + 1) = v14;
              *(_QWORD *)&v20 = v17;
              DWORD2(v20) = v12;
              LODWORD(v19) = v19 | 1;
              EfsStreamInfo = EfsSetEfsStreamInfo(v7, (unsigned int)Size, 10, (__int64)&v19, 48);
              if ( EfsStreamInfo >= 0 )
              {
                EfsStreamInfo = EfspGetEfsStreamForWrite((_DWORD *)v21, DWORD2(v21), &v18, &v23);
                if ( EfsStreamInfo >= 0 )
                {
                  EfsStreamInfo = NtOfsCreateAttributeEx(
                                    (__int64)a1,
                                    a2,
                                    &DestinationString,
                                    0x100u,
                                    2,
                                    1,
                                    (__int16 **)&v15);
                  v4 = (_WORD *)v15;
                  if ( EfsStreamInfo >= 0 )
                  {
                    NtOfsSetLength(a1, v15, v23);
                    NtOfsPutData((__int64)a1, (__int64)v4, 0LL, v23, v18);
                    if ( v4 && !(unsigned __int8)XboxCryptoSupported() )
                    {
                      v8 = (unsigned __int16)(*v4 - 1795) > 2u;
                    }
                    if ( v8 )
                    {
                      NtOfsFlushAttribute(a1, (__int64)v4, 0);
                    }
                    NtOfsMarkFileModified((__int64)a1, a2, v9, 0x40000);
                  }
                }
              }
            }
          }
        }
      }
    }
    else if ( v11 != 512 )
    {
      EfsStreamInfo = -1073741808;
      EfspTraceLogAssert(v5, 5, 0x1252u, 0xC0000010);
    }
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( (_QWORD)v21 )
  {
    ExFreePoolWithTag((PVOID)v21, 0);
  }
  if ( v14 )
  {
    ExFreePoolWithTag(v14, 0);
  }
  if ( v4 )
  {
    NtOfsCloseAttribute((__int64)a1, (__int64)v4);
  }
  return (unsigned int)EfsStreamInfo;
}
