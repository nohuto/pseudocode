/*
 * XREFs of EfsEncryptFile
 * Callers:
 *     EfsSetEncrypt
 * Callees:
 *     AllocateAndSetContextDataBlock
 *     EfsCreateEmptyOrRemoveStreamTransitionMetadata
 *     EfspGetEfsStreamForWrite
 *     EfspTraceLogAssert
 *     EfsSetEfsStreamInfo
 *     FreeContextDataBlock
 *     GetKeyBlobBufferEx
 *     NtfsDecrementCloseCounts
 *     NtOfsCreateAttributeEx
 *     NtOfsFlushAttribute
 *     NtOfsMarkFileModified
 *     NtOfsPutData
 *     NtOfsSetLength
 *     SetKeyTable
 */

__int64 __fastcall EfsEncryptFile(
        __int64 a1,
        char a2,
        __int64 a3,
        _LIST_ENTRY *a4,
        _BYTE *a5,
        unsigned int *a6,
        _QWORD *a7)
{
  unsigned __int16 *v10; // rdi
  _DWORD *KeyBlobBuffer; // rsi
  signed int Attribute; // ebx
  unsigned int v13; // r8d
  _WORD *v15; // r15
  __int64 v16; // r8
  _BOOL8 v17; // rcx
  unsigned int *v18; // r15
  _QWORD *v19; // r14
  _DWORD v20[2]; // [rsp+68h] [rbp-68h] BYREF
  unsigned __int16 *v21; // [rsp+70h] [rbp-60h] BYREF
  __int64 v22; // [rsp+78h] [rbp-58h] BYREF
  unsigned __int16 *v23; // [rsp+80h] [rbp-50h] BYREF
  __int64 v24; // [rsp+88h] [rbp-48h] BYREF
  _QWORD *v25; // [rsp+90h] [rbp-40h]
  unsigned int v26; // [rsp+E0h] [rbp+10h] BYREF
  __int64 v27; // [rsp+E8h] [rbp+18h]
  _LIST_ENTRY *v28; // [rsp+F0h] [rbp+20h]

  v28 = a4;
  v27 = a3;
  v22 = 0LL;
  v21 = 0LL;
  v26 = 0;
  v24 = 0LL;
  v10 = 0LL;
  v23 = 0LL;
  v20[0] = 0;
  KeyBlobBuffer = 0LL;
  v25 = 0LL;
  if ( (a2 & 2) != 0 )
  {
    Attribute = -1073741811;
    v13 = 2092;
LABEL_3:
    EfspTraceLogAssert(a1, 6, v13, Attribute);
    goto LABEL_4;
  }
  Attribute = EfspGetEfsStreamForWrite(*(_DWORD **)(a1 + 16), **(_DWORD **)(a1 + 16), &v21, &v26);
  if ( Attribute >= 0 )
  {
    if ( (*(_DWORD *)(a1 + 8) & 0x8000000) != 0 )
    {
      Attribute = EfsCreateEmptyOrRemoveStreamTransitionMetadata(v21, v26, 1, 1, &v23, v20);
      v10 = v23;
      if ( Attribute < 0 )
      {
        goto LABEL_4;
      }
      v21 = v23;
      v26 = v20[0];
      BYTE4(v24) = 1;
      *a5 = 1;
    }
    LODWORD(v24) = 1;
    Attribute = EfsSetEfsStreamInfo(v21, v26, 11, (__int64)&v24, 8);
    if ( Attribute >= 0 )
    {
      Attribute = NtOfsCreateAttributeEx((__int64)a4, a3, &DestinationString, 0x100u, 0, 1, (__int16 **)&v22);
      v20[1] = Attribute;
      v15 = (_WORD *)v22;
      if ( Attribute >= 0 )
      {
        NtOfsSetLength(a4, v22, v26);
        NtOfsPutData((__int64)a4, (__int64)v15, 0LL, v26, (char *)v21);
        if ( !v15 || (unsigned __int8)XboxCryptoSupported() )
        {
          LODWORD(v17) = 1;
        }
        else
        {
          v17 = (unsigned __int16)(*v15 - 1795) > 2u;
        }
        if ( v17 )
        {
          NtOfsFlushAttribute(a4, (__int64)v15, 0);
        }
        NtOfsMarkFileModified((__int64)a4, v27, v16, 0x40000);
      }
      if ( v15 )
      {
        NtfsDecrementCloseCounts((__int64)a4, (__int64)v15, 0LL, 1, 0, 1, 0LL);
      }
      if ( v10 )
      {
        ExFreePoolWithTag(v10, 0);
        v10 = 0LL;
      }
      if ( (*(_DWORD *)(a1 + 8) & 0x8000000) != 0 )
      {
        KeyBlobBuffer = GetKeyBlobBufferEx(
                          *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL),
                          *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL));
        if ( !KeyBlobBuffer )
        {
          goto LABEL_28;
        }
        v18 = a6;
        v26 = *a6;
        if ( !SetKeyTable(KeyBlobBuffer, &v26, *(unsigned int **)(a1 + 24)) )
        {
          Attribute = -1073741790;
          v13 = 2248;
          goto LABEL_3;
        }
        v19 = AllocateAndSetContextDataBlock((__int64)KeyBlobBuffer);
        v25 = v19;
        if ( v19 )
        {
          *v18 = v26;
          *a7 = v19;
          v25 = 0LL;
          KeyBlobBuffer = 0LL;
        }
        else
        {
LABEL_28:
          Attribute = -1073741670;
        }
      }
    }
  }
LABEL_4:
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
  }
  if ( KeyBlobBuffer )
  {
    ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)KeyBlobBuffer + 9), KeyBlobBuffer);
  }
  return (unsigned int)Attribute;
}
