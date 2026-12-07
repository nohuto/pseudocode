/*
 * XREFs of ?GetUmdFileVersion@ADAPTER_RENDER@@QEAAJPEAT_LARGE_INTEGER@@@Z
 * Callers:
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DxgkpGetFileVersion@@YAJPEAU_UNICODE_STRING@@PEAT_LARGE_INTEGER@@PEAJ@Z
 *     ?GetUMDFileName@ADAPTER_RENDER@@AEBAJW4_KMTUMDVERSION@@AEAU_UNICODE_STRING@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_RENDER::GetUmdFileVersion(union _LARGE_INTEGER *this, union _LARGE_INTEGER *a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rdi
  int UMDFileName; // eax
  const WCHAR *v8; // r14
  size_t v9; // r12
  size_t v10; // rdi
  int FileVersion; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  size_t v14; // rdi
  unsigned __int16 MaximumLength; // ax
  size_t v16; // rdi
  int v17; // eax
  const WCHAR *v18; // rax
  UNICODE_STRING Destination; // [rsp+50h] [rbp-20h] BYREF
  wchar_t *Src[2]; // [rsp+60h] [rbp-10h] BYREF
  int v21; // [rsp+A0h] [rbp+30h] BYREF

  v2 = 0;
  v21 = 0;
  Destination = 0LL;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3981;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pFileVersion != NULL", 3981LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( this[90].QuadPart != -1 )
  {
    LODWORD(v5) = 0;
LABEL_5:
    *a2 = this[90];
    goto LABEL_6;
  }
  *(_OWORD *)Src = 0LL;
  do
  {
    UMDFileName = ADAPTER_RENDER::GetUMDFileName((ADAPTER_RENDER *)this, v2, (struct _UNICODE_STRING *)Src);
    v8 = Src[1];
    if ( UMDFileName >= 0 && LOWORD(Src[0]) && (LOWORD(Src[0]) != 4 || *(_DWORD *)Src[1] != 4063292) )
    {
      break;
    }
    ++v2;
  }
  while ( v2 < 6 );
  if ( v2 == 6 )
  {
    LODWORD(v5) = -1073741811;
    goto LABEL_6;
  }
  v9 = WORD1(Src[0]);
  v10 = 2 * wcsnlen(Src[1], (unsigned __int64)WORD1(Src[0]) >> 1);
  if ( v10 >= v9 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4018;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"Size < UmdDriverName.MaximumLength",
      4018LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Destination.Length = 0;
  Destination.MaximumLength = v10 + 12;
  Destination.Buffer = (wchar_t *)operator new[]((unsigned __int16)(v10 + 12), 0x4B677844u, POOL_FLAG_PAGED);
  if ( !Destination.Buffer )
  {
    LODWORD(v5) = -1073741801;
    WdLogSingleEntry1(6LL, this[2].QuadPart);
    WdLogGlobalForLineNumber = 4029;
    goto LABEL_36;
  }
  RtlAppendUnicodeToString(&Destination, L"\\??\\");
  RtlAppendUnicodeToString(&Destination, v8);
  FileVersion = DxgkpGetFileVersion(&Destination, this + 90, &v21);
  LODWORD(v5) = FileVersion;
  if ( FileVersion >= 0 )
  {
    goto LABEL_5;
  }
  if ( FileVersion == v21 )
  {
    WdLogNewEntry5_WdTrace(v13, v12);
    WdLogGlobalForLineNumber = 4049;
    v14 = 2 * wcsnlen(v8, v9 >> 1);
    if ( v14 >= v9 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4055;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"Size < UmdDriverName.MaximumLength",
        4055LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    MaximumLength = v14 + 56;
    Destination.Length = 0;
    Destination.MaximumLength = v14 + 56;
    if ( Destination.Buffer )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(Destination.Buffer);
      MaximumLength = Destination.MaximumLength;
      Destination.Buffer = 0LL;
    }
    Destination.Buffer = (wchar_t *)operator new[](MaximumLength, 0x4B677844u, POOL_FLAG_PAGED);
    if ( Destination.Buffer )
    {
      RtlAppendUnicodeToString(&Destination, L"\\Systemroot\\System32\\");
      RtlAppendUnicodeToString(&Destination, v8);
      v16 = v14 >> 1;
      if ( v16 )
      {
        v18 = &v8[v16 - 1];
        while ( *v18 != 46 )
        {
          --v18;
          if ( !--v16 )
          {
            goto LABEL_27;
          }
        }
      }
      else
      {
LABEL_27:
        RtlAppendUnicodeToString(&Destination, L".DLL");
      }
      v17 = DxgkpGetFileVersion(&Destination, this + 90, 0LL);
      v5 = v17;
      if ( v17 >= 0 )
      {
        goto LABEL_5;
      }
      WdLogSingleEntry2(2LL, this[2].QuadPart, v17);
      WdLogGlobalForLineNumber = 4113;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to open the user mode driver DLL on adapter %I64d (ntStatus = %I64d).",
        this[2].QuadPart,
        v5,
        0LL,
        0LL,
        0LL);
      goto LABEL_6;
    }
    LODWORD(v5) = -1073741801;
    WdLogSingleEntry1(6LL, this[2].QuadPart);
    WdLogGlobalForLineNumber = 4073;
LABEL_36:
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for the user mode driver name string on adapter 0x%I64x.",
      this[2].QuadPart,
      0LL,
      0LL,
      0LL,
      0LL);
  }
LABEL_6:
  if ( Destination.Buffer )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(Destination.Buffer);
  }
  return (unsigned int)v5;
}
