/*
 * XREFs of ?LogDiagQDC@@YAIIQEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@IIJPEAW4DISPLAYCONFIG_TOPOLOGY_ID@@_K@Z
 * Callers:
 *     ?DxgkLogAndUpdateQDCCacheForDatabaseQuery@@YAJIJIIIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@W4DISPLAYCONFIG_TOPOLOGY_ID@@_K@Z
 *     ?QueryDisplayConfigInternal@@YAJ_NIIIPEAIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     DxgkLogInternalTriageEvent
 *     DxgkWriteDiagEntry
 */

__int64 __fastcall LogDiagQDC(
        unsigned int a1,
        const struct DISPLAYCONFIG_PATH_INFO_INTERNAL *const a2,
        unsigned int a3,
        int a4,
        unsigned int a5,
        enum DISPLAYCONFIG_TOPOLOGY_ID *a6,
        unsigned __int64 a7)
{
  unsigned int v10; // ebx
  unsigned int v11; // r14d
  _DWORD *v12; // rax
  struct _DXGK_DIAG_HEADER *v13; // rdi
  unsigned int v14; // ebx
  unsigned int v16; // eax
  __int64 *v17; // rcx
  char *v18; // rcx
  __int64 v19; // r8
  _QWORD *v20; // rdx
  __int64 v21; // rax

  v10 = a1;
  if ( (a3 & 7) == 1 )
  {
    v16 = 0;
    if ( a1 )
    {
      v17 = (__int64 *)a2;
      do
      {
        if ( *v17 >= 0 )
        {
          break;
        }
        ++v16;
        v17 += 27;
      }
      while ( v16 < v10 );
    }
    v10 = v16;
  }
  v11 = 200 * v10 + 88;
  v12 = operator new[](v11, 0x43434451u, POOL_FLAG_PAGED);
  v13 = (struct _DXGK_DIAG_HEADER *)v12;
  if ( v12 )
  {
    v12[10] = 0;
    *((_QWORD *)v12 + 4) = 0LL;
    *v12 = 48;
    v12[1] = v11;
    *((_QWORD *)v12 + 1) = 0LL;
    *((_OWORD *)v12 + 1) = 0LL;
    v12[14] = 0;
    v12[13] = v10;
    v12[15] = a5;
    v12[16] = a4 | a3;
    if ( a6 )
    {
      v12[17] = *a6;
    }
    v12[18] = 200;
    *((_QWORD *)v12 + 10) = a7;
    v12[12] = (a6 != 0LL ? 4 : 0) | (a2 == 0LL) | 2;
    if ( a2 && v10 )
    {
      v18 = (char *)(v12 + 26);
      v19 = v10;
      v20 = (_QWORD *)((char *)a2 + 16);
      do
      {
        *((_QWORD *)v18 - 2) = *(v20 - 2);
        *((_QWORD *)v18 - 1) = *(v20 - 1);
        v21 = *v20;
        v20 += 27;
        *(_QWORD *)v18 = v21;
        *((_DWORD *)v18 + 2) = *((_DWORD *)v20 - 52);
        *((_DWORD *)v18 + 3) = *((_DWORD *)v20 - 51);
        *((_OWORD *)v18 + 1) = *(_OWORD *)(v20 - 25);
        *((_OWORD *)v18 + 2) = *(_OWORD *)(v20 - 23);
        *((_OWORD *)v18 + 3) = *(_OWORD *)(v20 - 21);
        *((_DWORD *)v18 + 16) = *((_DWORD *)v20 - 38);
        *((_DWORD *)v18 + 17) = *((_DWORD *)v20 - 37);
        *((_QWORD *)v18 + 9) = *(v20 - 18);
        *((_DWORD *)v18 + 20) = *((_DWORD *)v20 - 34);
        v18[84] = *((_BYTE *)v20 - 132);
        v18[85] = *((_BYTE *)v20 - 131);
        *((_DWORD *)v18 + 22) = *((_DWORD *)v20 - 32);
        *((_DWORD *)v18 + 23) = *((_DWORD *)v20 - 31);
        *((_DWORD *)v18 + 24) = *((_DWORD *)v20 - 30);
        *(_QWORD *)(v18 + 100) = *(_QWORD *)((char *)v20 - 116);
        *(_QWORD *)(v18 + 108) = *(_QWORD *)((char *)v20 - 108);
        *(_QWORD *)(v18 + 116) = *(_QWORD *)((char *)v20 - 100);
        *(_OWORD *)(v18 + 124) = *(_OWORD *)((char *)v20 - 92);
        *((_DWORD *)v18 + 35) = *((_DWORD *)v20 - 19);
        *((_DWORD *)v18 + 36) = *((_DWORD *)v20 - 18);
        *((_DWORD *)v18 + 37) = *((_DWORD *)v20 - 17);
        *((_QWORD *)v18 + 19) = *(v20 - 8);
        *((_QWORD *)v18 + 20) = *(v20 - 7);
        *((_DWORD *)v18 + 42) = *((_DWORD *)v20 - 12);
        *(_QWORD *)(v18 + 172) = *(_QWORD *)((char *)v20 - 36);
        *((_DWORD *)v18 + 45) = *((_DWORD *)v20 - 5);
        v18 += 200;
        --v19;
      }
      while ( v19 );
    }
    DxgkWriteDiagEntry(v13);
    v14 = *((_DWORD *)v13 + 10);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v13);
  }
  else
  {
    WdLogSingleEntry1(6LL, 200 * v10 + 88);
    v14 = -1;
    WdLogGlobalForLineNumber = 1350;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Unable to allocate QDC diagnostics packet (SizeOfQDCPacket = 0x%I64x)",
      v11,
      0LL,
      0LL,
      0LL,
      0LL);
    DxgkLogCodePointPacket(0xAu, a3, a5, 0, 0LL);
  }
  return v14;
}
