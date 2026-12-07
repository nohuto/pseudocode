/*
 * XREFs of ?QueryDisplayConfigInternal@@YAJ_NIIIPEAIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z
 * Callers:
 *     DxgkQueryDisplayConfig
 * Callees:
 *     ?AddToCache@QDC_CACHE@@QEAAJIIIIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetRequestedPathsModality@@YAJI_NAEAUQDC_CONTEXT@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z
 *     ?LogDiagQDC@@YAIIQEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@IIJPEAW4DISPLAYCONFIG_TOPOLOGY_ID@@_K@Z
 */

__int64 __fastcall QueryDisplayConfigInternal(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int *a5,
        struct DISPLAYCONFIG_PATH_INFO_INTERNAL *Src,
        enum DISPLAYCONFIG_TOPOLOGY_ID *a7)
{
  __int64 v7; // rdi
  enum DISPLAYCONFIG_TOPOLOGY_ID *v8; // rsi
  ULONG TimeIncrement; // eax
  enum DISPLAYCONFIG_TOPOLOGY_ID *v10; // r15
  const struct DISPLAYCONFIG_PATH_INFO_INTERNAL *v11; // r12
  unsigned int *v12; // r14
  __int64 v13; // rdx
  unsigned __int64 v14; // r13
  int v15; // r8d
  int v16; // ecx
  char v17; // al
  int v18; // r10d
  int v19; // ecx
  int v20; // r10d
  unsigned int v21; // r10d
  signed int RequestedPathsModality; // ebx
  int v23; // esi
  struct DXGGLOBAL *Global; // rax
  int v25; // eax
  char v27; // [rsp+40h] [rbp-20h] BYREF
  __int16 v28; // [rsp+41h] [rbp-1Fh]
  char v29; // [rsp+43h] [rbp-1Dh]
  unsigned int v30; // [rsp+44h] [rbp-1Ch]
  struct DISPLAYCONFIG_PATH_INFO_INTERNAL *v31; // [rsp+48h] [rbp-18h]
  struct DISPLAYCONFIG_PATH_INFO_INTERNAL *v32; // [rsp+50h] [rbp-10h]
  enum DISPLAYCONFIG_TOPOLOGY_ID v33; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v34; // [rsp+A8h] [rbp+48h]
  unsigned int v35; // [rsp+B8h] [rbp+58h]

  v35 = a4;
  v34 = a2;
  v33 = DISPLAYCONFIG_TOPOLOGY_FORCE_UINT32;
  v7 = a3;
  v8 = 0LL;
  v28 = 0;
  v29 = 0;
  TimeIncrement = KeQueryTimeIncrement();
  v10 = a7;
  v11 = Src;
  v12 = a5;
  v13 = v7 & 7;
  v14 = SharedUserData.TickCountQuad * TimeIncrement;
  v15 = 0;
  if ( (int)v7 < 0 )
  {
    if ( (_DWORD)v13 != 2 )
    {
      WdLogSingleEntry1(3LL, v7);
      WdLogGlobalForLineNumber = 1461;
      RequestedPathsModality = -1073741811;
      goto LABEL_17;
    }
    v13 = 2LL;
    v15 = 0x80000;
  }
  v16 = v15 | 0x200000;
  v30 = *a5;
  v31 = Src;
  v17 = 1;
  v32 = Src;
  if ( (v7 & 0x40000000) == 0 )
  {
    v16 = v15;
  }
  v27 = 1;
  v18 = v16 | 0x800000;
  if ( (v7 & 0x20000000) == 0 )
  {
    v18 = v16;
  }
  switch ( (_DWORD)v13 )
  {
    case 1:
      v21 = v18 | 0x10;
      break;
    case 2:
      if ( (v7 & 0x20) != 0 )
      {
        v18 |= 0x1000000u;
      }
      v19 = v18;
      v20 = v18 | 0x2000000;
      if ( (v7 & 0x10000000) == 0 )
      {
        v20 = v19;
      }
      v21 = v20 | 0x40;
      break;
    case 4:
      v8 = &v33;
      v21 = v18 | 0x400000F;
      goto LABEL_14;
    default:
      RequestedPathsModality = -1073741811;
      WdLogSingleEntry1(3LL, v7);
      WdLogGlobalForLineNumber = 1534;
      goto LABEL_17;
  }
  v17 = 0;
LABEL_14:
  LOBYTE(v13) = v17;
  RequestedPathsModality = GetRequestedPathsModality(v21, v13, (struct QDC_CONTEXT *)&v27, &v33);
  if ( RequestedPathsModality >= 0 )
  {
    *v12 = 1749801491 * ((v32 - v31) >> 3);
    if ( v10 )
    {
      *v10 = v33;
    }
  }
LABEL_17:
  v23 = LogDiagQDC(*v12, v11, v7, v35, RequestedPathsModality, v8, v14);
  if ( RequestedPathsModality >= 0 )
  {
    Global = DXGGLOBAL::GetGlobal();
    v25 = QDC_CACHE::AddToCache(*((QDC_CACHE **)Global + 183), v34, v23, v7, *v12, v11, v10);
    if ( v25 < 0 )
    {
      WdLogSingleEntry1(3LL, v25);
      WdLogGlobalForLineNumber = 1576;
    }
  }
  return (unsigned int)RequestedPathsModality;
}
