/*
 * XREFs of ?ObtainSectionForNetworkedFontFile@NetworkedFontFileTable@@YAJPEAXPEBGPEAT_LARGE_INTEGER@@PEAPEAXPEAPEAUNETWORKED_FONT_FILE_NODE@@@Z
 * Callers:
 *     ?bCreateSectionFromHandle@@YAHPEAXPEBGPEAUFILEVIEW@@HW4GreFileKind@@@Z
 * Callees:
 *     ??0?$SEMOBJ@$0BK@@@QEAA@PEAUtagSILOGLOBALS@@@Z
 *     ??1?$AutoResource@$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 *     ?bCopySection@@YAHPEAX0_K@Z
 *     ?UnreferenceNetworkedFontFileNode@NetworkedFontFileTable@@YA_NPEAUNETWORKED_FONT_FILE_NODE@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BK@@@QEAAXXZ
 *     ?W32AcquirePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?W32AcquirePushLockShared@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?W32ReleasePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?W32ReleasePushLockShared@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     __security_check_cookie
 *     PALLOCMEM
 */

__int64 __fastcall NetworkedFontFileTable::ObtainSectionForNetworkedFontFile(
        NetworkedFontFileTable *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        union _LARGE_INTEGER *a4,
        void **a5)
{
  int v9; // edi
  __int64 SiloGlobals; // r13
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  _DWORD *v14; // rax
  __int64 v15; // rsi
  struct NETWORKED_FONT_FILE_NODE *v16; // rdx
  void *v17; // rax
  unsigned int v18; // esi
  __int64 v19; // rax
  void *v20; // rbx
  _QWORD *inserted; // rax
  __int64 v22; // r9
  struct NETWORKED_FONT_FILE_NODE *v23; // rdx
  void *v25; // [rsp+30h] [rbp-61h] BYREF
  __int64 v26; // [rsp+38h] [rbp-59h] BYREF
  void *v27; // [rsp+40h] [rbp-51h] BYREF
  __int64 v28; // [rsp+48h] [rbp-49h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-41h] BYREF
  void **v30; // [rsp+60h] [rbp-31h]
  __int128 Buffer; // [rsp+68h] [rbp-29h] BYREF
  UNICODE_STRING v32; // [rsp+78h] [rbp-19h] BYREF
  __int64 v33; // [rsp+88h] [rbp-9h]

  v30 = a5;
  DestinationString = 0LL;
  v9 = -1073741823;
  SiloGlobals = UserGetSiloGlobals(this, a2);
  RtlInitUnicodeString(&DestinationString, a2);
  SEMOBJ<26>::SEMOBJ<26>(&v28, (__int64 *)SiloGlobals);
  Buffer = 0LL;
  v33 = 0LL;
  v32 = 0LL;
  RtlInitUnicodeStringEx(&v32, DestinationString.Buffer);
  v13 = UserGetSiloGlobals(v12, v11);
  v14 = RtlLookupElementGenericTableAvl(*(PRTL_AVL_TABLE *)(v13 + 8), &Buffer);
  v15 = (__int64)v14;
  if ( v14 )
  {
    ++v14[8];
    SEMOBJ<26>::vUnlock(&v28);
    W32AcquirePushLockShared((PULONG_PTR)(v15 + 8));
    W32ReleasePushLockShared((struct W32_PUSH_LOCK *)(v15 + 8));
    if ( !*(_QWORD *)v15 )
    {
      goto LABEL_6;
    }
    v26 = *(_QWORD *)v15;
    Gre::SectionObj::SectionObj((__int64)&v25, (__int64)&v26, 1LL, 0LL);
    v17 = v25;
    if ( v25 )
    {
      v25 = 0LL;
      v9 = 0;
      a4->QuadPart = (LONGLONG)v17;
    }
    Gre::SectionObj::~SectionObj((__int64)&v25);
    if ( v9 < 0 )
    {
LABEL_6:
      NetworkedFontFileTable::UnreferenceNetworkedFontFileNode((HANDLE *)v15, v16);
      goto LABEL_21;
    }
LABEL_20:
    *v30 = (void *)v15;
    goto LABEL_21;
  }
  v18 = 2 * DestinationString.Length + 36;
  v19 = PALLOCMEM(v18, 1886221383LL);
  v26 = v19;
  v20 = (void *)v19;
  if ( !v19 )
  {
    EngSetLastError(8u);
    goto LABEL_21;
  }
  *(_DWORD *)(v19 + 32) = 1;
  *(_QWORD *)(v19 + 24) = v19 + 36;
  *(_WORD *)(v19 + 18) = DestinationString.Length;
  RtlCopyUnicodeString((PUNICODE_STRING)(v19 + 16), &DestinationString);
  inserted = RtlInsertElementGenericTableAvl(*(PRTL_AVL_TABLE *)(SiloGlobals + 8), v20, v18, 0LL);
  v15 = (__int64)inserted;
  if ( !inserted )
  {
    AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((void **)&v26);
    v9 = -1073741801;
    goto LABEL_21;
  }
  inserted[3] = (char *)inserted + 36;
  inserted[1] = 0LL;
  W32AcquirePushLockExclusive(inserted + 1);
  SEMOBJ<26>::vUnlock(&v28);
  LOBYTE(v22) = 1;
  Gre::SectionObj::SectionObj((__int64)&v25, 0LL, (__int64)a3, v22, v15);
  if ( v25 )
  {
    Gre::SectionObj::SectionObj((__int64)&v27, (__int64)this, (__int64)a3, 0LL, 0LL);
    if ( v27 && (unsigned int)bCopySection((__int64)v25, (__int64)v27, *(unsigned int *)a3) )
    {
      v9 = 0;
    }
    Gre::SectionObj::~SectionObj((__int64)&v27);
  }
  W32ReleasePushLockExclusive((struct W32_PUSH_LOCK *)(v15 + 8));
  if ( v9 < 0 )
  {
    a4->QuadPart = 0LL;
    *(_QWORD *)v15 = 0LL;
    NetworkedFontFileTable::UnreferenceNetworkedFontFileNode((HANDLE *)v15, v23);
  }
  else
  {
    a4->QuadPart = (LONGLONG)v25;
    v25 = 0LL;
  }
  Gre::SectionObj::~SectionObj((__int64)&v25);
  AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((void **)&v26);
  if ( v9 >= 0 )
  {
    goto LABEL_20;
  }
LABEL_21:
  SEMOBJ<26>::vUnlock(&v28);
  return (unsigned int)v9;
}
