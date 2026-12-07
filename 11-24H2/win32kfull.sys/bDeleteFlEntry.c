/*
 * XREFs of bDeleteFlEntry
 * Callers:
 *     GreEudcUnloadLinkW
 * Callees:
 *     ??0MALLOCOBJ@@QEAA@K@Z
 *     ??1?$AutoResource@$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 *     ?bAppendSysDirectory@@YAHPEAGPEBGI@Z
 *     ?FindBaseFontEntry@@YAPEAU_FLENTRY@@PEBG@Z
 *     ?FindLinkedFontEntry@@YAPEAU_PFEDATA@@PEAU_LIST_ENTRY@@PEBG1@Z
 *     ?ParseFontLinkEntry@@YA_NPEAGPEAUFontLinkData@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     bUnloadEudcFont
 *     vUnlinkEudcRFONTs
 *     vUnlinkEudcRFONTsAndPFEs
 */

__int64 __fastcall bDeleteFlEntry(wchar_t *Str1, char *a2, int a3)
{
  wchar_t *v6; // rdi
  unsigned __int16 *v7; // rbx
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r14
  int v11; // edx
  struct _FLENTRY *BaseFontEntry; // rax
  struct _FLENTRY *v13; // rbx
  _LIST_ENTRY *LinkedFontEntry; // rax
  int v15; // edx
  _LIST_ENTRY *v16; // rdi
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *Blink; // rax
  bool v19; // zf
  _LIST_ENTRY *v20; // rcx
  _QWORD *v21; // rcx
  void **v22; // rax
  wchar_t *Str1a; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int16 *v25[2]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v26; // [rsp+38h] [rbp-8h]
  unsigned __int16 *v27; // [rsp+88h] [rbp+48h] BYREF

  MALLOCOBJ::MALLOCOBJ((MALLOCOBJ *)&Str1a, 0x208u);
  MALLOCOBJ::MALLOCOBJ((MALLOCOBJ *)&v27, 0x24Au);
  v6 = Str1a;
  if ( Str1a )
  {
    v7 = v27;
    if ( v27 )
    {
      v26 = 0LL;
      *(_OWORD *)v25 = 0LL;
      if ( (int)StringCchCopyW((char *)v27, 293LL, a2) >= 0 && ParseFontLinkEntry(v7, (struct FontLinkData *)v25) )
      {
        if ( (unsigned int)bAppendSysDirectory(v6, v7) )
        {
          v10 = *(_QWORD *)(W32GetSessionState(v9, v8) + 96);
          if ( _wcsicmp(v6, (const wchar_t *)(v10 + 13544)) )
          {
            if ( *(_QWORD *)(v10 + 14120) != v10 + 14120 )
            {
              BaseFontEntry = FindBaseFontEntry(Str1, v11);
              v13 = BaseFontEntry;
              if ( BaseFontEntry )
              {
                LinkedFontEntry = FindLinkedFontEntry((struct _LIST_ENTRY *)BaseFontEntry + 1, v6, v25[1]);
                v16 = LinkedFontEntry;
                if ( LinkedFontEntry )
                {
                  if ( LODWORD(LinkedFontEntry[1].Flink) == a3 )
                  {
                    Flink = LinkedFontEntry->Flink;
                    if ( LinkedFontEntry->Flink->Blink == LinkedFontEntry )
                    {
                      Blink = LinkedFontEntry->Blink;
                      if ( Blink->Flink == v16 )
                      {
                        Blink->Flink = Flink;
                        Flink->Blink = Blink;
                        v19 = (*((_DWORD *)v13 + 25))-- == 1;
                        v20 = v16 + 2;
                        if ( !v19 )
                        {
                          vUnlinkEudcRFONTs(v20, v15);
                          ++*((_DWORD *)v13 + 26);
                          goto LABEL_18;
                        }
                        vUnlinkEudcRFONTsAndPFEs(v20, (__int64)v13);
                        v21 = *(_QWORD **)v13;
                        if ( *(struct _FLENTRY **)(*(_QWORD *)v13 + 8LL) == v13 )
                        {
                          v22 = (void **)*((_QWORD *)v13 + 1);
                          if ( *v22 == v13 )
                          {
                            *v22 = v21;
                            v21[1] = v22;
                            Win32FreePool(v13);
                            --*(_DWORD *)(v10 + 14112);
                            ++*(_DWORD *)(v10 + 14108);
LABEL_18:
                            bUnloadEudcFont((__int64)&v16[2]);
                            Win32FreePool(v16);
                            AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((void **)&v27);
                            AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((void **)&Str1a);
                            return 1LL;
                          }
                        }
                      }
                    }
                    __fastfail(3u);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((void **)&v27);
  AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((void **)&Str1a);
  return 0LL;
}
