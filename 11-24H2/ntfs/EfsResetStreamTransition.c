/*
 * XREFs of EfsResetStreamTransition @ 0x1400576D0
 * Callers:
 *     <none>
 * Callees:
 *     EfspTraceLogAssert @ 0x1400BAFC0 (EfspTraceLogAssert.c)
 *     EfsSetEfsStreamInfo @ 0x14012AA00 (EfsSetEfsStreamInfo.c)
 *     EfspCreateStreamTransitionMetadata @ 0x14012D79C (EfspCreateStreamTransitionMetadata.c)
 *     EfspGetEfsStreamForWrite @ 0x14014D8AC (EfspGetEfsStreamForWrite.c)
 *     NtOfsMarkFileModified @ 0x14014E404 (NtOfsMarkFileModified.c)
 *     EfsGetEfsStreamInfo @ 0x14014E490 (EfsGetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x14014F224 (EfsReadEfsData.c)
 *     NtOfsCreateAttributeEx @ 0x14014FB28 (NtOfsCreateAttributeEx.c)
 *     NtOfsSetLength @ 0x140150FB0 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x140152A50 (NtOfsPutData.c)
 *     NtOfsFlushAttribute @ 0x14026CCC8 (NtOfsFlushAttribute.c)
 *     NtOfsCloseAttribute @ 0x1402772F8 (NtOfsCloseAttribute.c)
 */

__int64 __fastcall EfsResetStreamTransition(__int64 a1, __int64 a2)
{
  _WORD *v4; // rdi
  __int64 v5; // rcx
  int EfsData; // ebx
  PVOID v7; // r15
  BOOL v8; // r14d
  __int64 v9; // r8
  int v11; // [rsp+44h] [rbp-94h] BYREF
  int v12; // [rsp+48h] [rbp-90h] BYREF
  PVOID P; // [rsp+50h] [rbp-88h]
  PVOID v14; // [rsp+58h] [rbp-80h] BYREF
  __int64 v15; // [rsp+60h] [rbp-78h] BYREF
  __int64 v16; // [rsp+68h] [rbp-70h]
  __int64 v17; // [rsp+70h] [rbp-68h] BYREF
  __int64 v18; // [rsp+78h] [rbp-60h] BYREF
  __int128 v19; // [rsp+80h] [rbp-58h]
  __int128 v20; // [rsp+90h] [rbp-48h]
  __int128 v21; // [rsp+A0h] [rbp-38h]
  size_t Size; // [rsp+F0h] [rbp+18h] BYREF
  int v23; // [rsp+F8h] [rbp+20h] BYREF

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
  EfsData = EfsReadEfsData(a2, a1, (__int64)&Size, (__int64)&v11);
  if ( EfsData >= 0 )
  {
    if ( v11 == 0x10000 )
    {
      v7 = P;
      EfsData = EfsGetEfsStreamInfo(P, (unsigned int)Size, 8);
      if ( EfsData >= 0 )
      {
        v8 = 1;
        if ( (_DWORD)v16 == 1 && (v16 & 0x300000000LL) != 0 )
        {
          EfsData = EfsGetEfsStreamInfo(v7, (unsigned int)Size, 48);
          if ( EfsData >= 0 && (*(_BYTE *)(*((_QWORD *)&v19 + 1) + 12LL) & 1) != 0 )
          {
            EfsData = EfspCreateStreamTransitionMetadata(
                        0,
                        *(_DWORD *)(v20 + 12),
                        (unsigned int)&v14,
                        (unsigned int)&v17,
                        (__int64)&v12);
            if ( EfsData >= 0 )
            {
              *((_QWORD *)&v19 + 1) = v14;
              *(_QWORD *)&v20 = v17;
              DWORD2(v20) = v12;
              LODWORD(v19) = v19 | 1;
              EfsData = EfsSetEfsStreamInfo(v7, (unsigned int)Size, 48);
              if ( EfsData >= 0 )
              {
                EfsData = EfspGetEfsStreamForWrite(v21, DWORD2(v21), &v18, &v23);
                if ( EfsData >= 0 )
                {
                  EfsData = NtOfsCreateAttributeEx(a1, a2, (int)&DestinationString, 256, 2, 1, (__int64)&v15);
                  v4 = (_WORD *)v15;
                  if ( EfsData >= 0 )
                  {
                    NtOfsSetLength(a1);
                    NtOfsPutData(a1, (_DWORD)v4, 0, v23, v18);
                    if ( v4 && !(unsigned __int8)XboxCryptoSupported() )
                      v8 = (unsigned __int16)(*v4 - 1795) > 2u;
                    if ( v8 )
                      NtOfsFlushAttribute(a1, v4, 0LL);
                    NtOfsMarkFileModified(a1, a2, v9, 0x40000LL);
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
      EfsData = -1073741808;
      EfspTraceLogAssert(v5, 5LL, 4690LL, 3221225488LL);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( (_QWORD)v21 )
    ExFreePoolWithTag((PVOID)v21, 0);
  if ( v14 )
    ExFreePoolWithTag(v14, 0);
  if ( v4 )
    NtOfsCloseAttribute(a1, v4);
  return (unsigned int)EfsData;
}
