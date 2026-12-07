/*
 * XREFs of ?AppendSubKeys@DXG_REGISTRY_KEY_LIST@@QEAAJPEAXPEAU_KEY_FULL_INFORMATION@@PEAU_UNICODE_STRING@@@Z
 * Callers:
 *     ?DeleteRegistryKey@DXGADAPTER@@QEAAJPEAU_UNICODE_STRING@@@Z
 *     ?VmBusGetRegistryKeys@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?InsertTail@DXG_REGISTRY_KEY_LIST@@QEAAJPEAU_UNICODE_STRING@@@Z
 *     ?RtlUnicodeStringCat@@YAJPEAU_UNICODE_STRING@@PEBU1@@Z
 *     ?RtlUnicodeStringCatString@@YAJPEAU_UNICODE_STRING@@PEBG@Z
 *     ?RtlUnicodeStringCopy@@YAJPEAU_UNICODE_STRING@@PEBU1@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXG_REGISTRY_KEY_LIST::AppendSubKeys(
        DXG_REGISTRY_KEY_LIST *this,
        void *a2,
        struct _KEY_FULL_INFORMATION *a3,
        struct _UNICODE_STRING *a4)
{
  ULONG MaxNameLen; // eax
  ULONG v7; // ebx
  ULONG Length; // r15d
  __int64 v9; // rdi
  wchar_t *v10; // rsi
  NTSTATUS v11; // eax
  ULONG v12; // r8d
  int inserted; // eax
  const wchar_t *v14; // r9
  int v16; // [rsp+50h] [rbp-B0h] BYREF
  ULONG ResultLength; // [rsp+54h] [rbp-ACh] BYREF
  struct _UNICODE_STRING v18; // [rsp+58h] [rbp-A8h] BYREF
  struct _UNICODE_STRING v19; // [rsp+68h] [rbp-98h] BYREF
  HANDLE KeyHandle; // [rsp+78h] [rbp-88h]
  struct _UNICODE_STRING *v21; // [rsp+80h] [rbp-80h]
  char v22; // [rsp+90h] [rbp-70h] BYREF

  MaxNameLen = a3->MaxNameLen;
  KeyHandle = a2;
  v7 = 0;
  v21 = a4;
  Length = 2 * MaxNameLen + 24;
  LODWORD(v9) = 0;
  v10 = (wchar_t *)operator new[](Length, 0x4B677844u, POOL_FLAG_PAGED);
  *(_QWORD *)&v18.Length = 34078720LL;
  *(_QWORD *)&v19.Length = 262146LL;
  v18.Buffer = (wchar_t *)&v22;
  v16 = *(_DWORD *)L"\\";
  v19.Buffer = (wchar_t *)&v16;
  while ( v7 < a3->SubKeys )
  {
    memset(v10, 0, Length);
    ResultLength = 0;
    v11 = ZwEnumerateKey(KeyHandle, v7, KeyBasicInformation, v10, Length, &ResultLength);
    v9 = v11;
    if ( v11 < 0 )
    {
      WdLogSingleEntry1(2LL, v11);
      v14 = L"Failed to Enumerate Subkeys for AppendSubKeys (status = 0x%I64x).";
      WdLogGlobalForLineNumber = 2266;
      goto LABEL_8;
    }
    RtlUnicodeStringCopy(&v18, v21, v12);
    RtlUnicodeStringCat(&v18, &v19);
    RtlUnicodeStringCatString(&v18, v10 + 8);
    inserted = DXG_REGISTRY_KEY_LIST::InsertTail(this, &v18);
    v9 = inserted;
    if ( inserted < 0 )
    {
      WdLogSingleEntry1(2LL, inserted);
      v14 = L"Failed to insert SubKeyRegistryPath into list for AppendSubKeys (status = 0x%I64x).";
      WdLogGlobalForLineNumber = 2279;
LABEL_8:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v14, v9, 0LL, 0LL, 0LL, 0LL);
      break;
    }
    ++v7;
  }
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v10);
  return (unsigned int)v9;
}
