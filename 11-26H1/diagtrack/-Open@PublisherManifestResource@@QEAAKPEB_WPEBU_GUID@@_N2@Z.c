/*
 * XREFs of ?Open@PublisherManifestResource@@QEAAKPEB_WPEBU_GUID@@_N2@Z @ 0x18010DFAC
 * Callers:
 *     ?OpenPublisherResource@EventMetadata@Diagnostics@Microsoft@@YAJPEAVPublisherManifestResource@@AEBU_GUID@@PEB_W@Z @ 0x18010DF84 (-OpenPublisherResource@EventMetadata@Diagnostics@Microsoft@@YAJPEAVPublisherManifestResource@@AE.c)
 * Callees:
 *     ?ValidateBytes@ResourceHolder@@AEBA_NKK@Z @ 0x18010E290 (-ValidateBytes@ResourceHolder@@AEBA_NKK@Z.c)
 *     ??$ValidateRecord@E@ResourceHolder@@QEBA_NKK@Z @ 0x18010E2C0 (--$ValidateRecord@E@ResourceHolder@@QEBA_NKK@Z.c)
 *     ?Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z @ 0x18010E380 (-Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z.c)
 *     InitTablePointer_ChannelTable_ @ 0x1801DA8B0 (InitTablePointer_ChannelTable_.c)
 *     InitTablePointer_OpcodeTable_ @ 0x1801DA91C (InitTablePointer_OpcodeTable_.c)
 *     InitTablePointer_KeywordTable_ @ 0x1801DA988 (InitTablePointer_KeywordTable_.c)
 *     InitTablePointer_TemplateTable_ @ 0x1801DA9F4 (InitTablePointer_TemplateTable_.c)
 *     InitTablePointer_ProvAttribsTable_ @ 0x1801DAA64 (InitTablePointer_ProvAttribsTable_.c)
 *     InitTablePointer_EventTable_ @ 0x1801DAD28 (InitTablePointer_EventTable_.c)
 *     InitTablePointer_MapTable_ @ 0x1801DAF98 (InitTablePointer_MapTable_.c)
 *     InitTablePointer_EventAttribsTable_ @ 0x180360CE4 (InitTablePointer_EventAttribsTable_.c)
 *     InitTablePointer_EventFlagsTable_ @ 0x180360D50 (InitTablePointer_EventFlagsTable_.c)
 *     InitTablePointer_FilterTable_ @ 0x180360DC0 (InitTablePointer_FilterTable_.c)
 *     InitTablePointer_NamedQueryTable_ @ 0x180360E2C (InitTablePointer_NamedQueryTable_.c)
 */

unsigned int __fastcall PublisherManifestResource::Open(
        PublisherManifestResource *this,
        const wchar_t *a2,
        const struct _GUID *a3)
{
  ResourceHolder *v3; // rsi
  unsigned int result; // eax
  struct _GUID v7; // xmm0
  __int64 v8; // rax
  int *v9; // rdi
  unsigned int v10; // r14d
  unsigned int i; // ebp
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  char inited; // al
  __int64 v19; // rdx
  __int64 v20; // rcx
  _DWORD *v21; // r10
  __int64 v22; // r10
  __int64 v23; // rdx
  __int64 v24; // rcx
  _DWORD *v25; // r10
  unsigned int v26; // eax
  __int64 v27; // r10
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  bool v33; // [rsp+28h] [rbp-10h]

  v3 = (PublisherManifestResource *)((char *)this + 120);
  result = ResourceHolder::Open((PublisherManifestResource *)((char *)this + 120), a2, L"#1", L"WEVT_TEMPLATE", a3, v33);
  if ( !result )
  {
    v7 = *a3;
    v8 = *((_QWORD *)this + 16);
    v9 = (int *)(*((_QWORD *)this + 17) + 16LL);
    *(struct _GUID *)((char *)this + 104) = v7;
    v10 = *(_DWORD *)(v8 + 8);
    for ( i = 0; ; ++i )
    {
      if ( i >= *(_DWORD *)(*((_QWORD *)this + 17) + 12LL) )
        return 0;
      v12 = *v9;
      if ( *v9 <= 7 )
        break;
      v28 = v12 - 8;
      if ( v28 )
      {
        v29 = v28 - 1;
        if ( v29 )
        {
          v30 = v29 - 1;
          if ( !v30 )
            goto LABEL_21;
          v31 = v30 - 1;
          if ( v31 )
          {
            v32 = v31 - 1;
            if ( v32 )
            {
              if ( v32 == 1 )
              {
                inited = InitTablePointer_ProvAttribsTable_((char *)this + 96, v3, v9);
                goto LABEL_20;
              }
LABEL_45:
              inited = v10 > 0x10005;
              goto LABEL_20;
            }
            inited = InitTablePointer_EventAttribsTable_((char *)this + 88, v3, v9);
          }
          else
          {
            inited = InitTablePointer_EventFlagsTable_((char *)this + 40, v3, v9);
          }
        }
        else
        {
          inited = InitTablePointer_FilterTable_((char *)this + 80, v3, v9);
        }
      }
      else
      {
        inited = InitTablePointer_NamedQueryTable_((char *)this + 72, v3, v9);
      }
LABEL_20:
      if ( !inited )
        return 13;
LABEL_21:
      v9 += 2;
    }
    if ( v12 == 7 )
    {
      inited = InitTablePointer_TemplateTable_((char *)this + 64, v3, v9);
      goto LABEL_20;
    }
    if ( !v12 )
    {
      if ( !*(_QWORD *)this && ResourceHolder::ValidateBytes(v3, v9[1], 0xCu) )
      {
        v25 = (_DWORD *)(*(_QWORD *)v3 + (unsigned int)v23);
        if ( *v25 == 1280722252 )
        {
          v26 = v25[2];
          if ( v26 <= 0x15555554 )
          {
            if ( (unsigned __int8)ResourceHolder::ValidateRecord<unsigned char>(v24, v23, 12 * (v26 + 1)) )
            {
              *(_QWORD *)this = v27;
              goto LABEL_19;
            }
          }
        }
      }
      goto LABEL_41;
    }
    v13 = v12 - 1;
    if ( !v13 )
    {
      if ( !*((_QWORD *)this + 1) && ResourceHolder::ValidateBytes(v3, v9[1], 0xCu) )
      {
        v21 = (_DWORD *)(*(_QWORD *)v3 + (unsigned int)v19);
        if ( *v21 == 1263747412
          && v21[2] <= 0x9249248u
          && (unsigned __int8)ResourceHolder::ValidateRecord<unsigned char>(v20, v19, (unsigned int)(28 * v21[2] + 12)) )
        {
          *((_QWORD *)this + 1) = v22;
LABEL_19:
          inited = 1;
          goto LABEL_20;
        }
      }
LABEL_41:
      inited = 0;
      goto LABEL_20;
    }
    v14 = v13 - 1;
    if ( !v14 )
    {
      inited = InitTablePointer_OpcodeTable_((char *)this + 16, v3, v9);
      goto LABEL_20;
    }
    v15 = v14 - 1;
    if ( !v15 )
    {
      inited = InitTablePointer_KeywordTable_((char *)this + 24, v3, v9);
      goto LABEL_20;
    }
    v16 = v15 - 1;
    if ( !v16 )
    {
      inited = InitTablePointer_EventTable_((char *)this + 32, v3, v9);
      goto LABEL_20;
    }
    v17 = v16 - 1;
    if ( !v17 )
    {
      inited = InitTablePointer_ChannelTable_((char *)this + 48, v3, v9);
      goto LABEL_20;
    }
    if ( v17 == 1 )
    {
      inited = InitTablePointer_MapTable_((char *)this + 56, v3, v9);
      goto LABEL_20;
    }
    goto LABEL_45;
  }
  return result;
}
