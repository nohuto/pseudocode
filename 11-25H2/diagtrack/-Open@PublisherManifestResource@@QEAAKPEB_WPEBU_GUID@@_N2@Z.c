/*
 * XREFs of ?Open@PublisherManifestResource@@QEAAKPEB_WPEBU_GUID@@_N2@Z @ 0x18012077C
 * Callers:
 *     ?OpenPublisherResource@EventMetadata@Diagnostics@Microsoft@@YAJPEAVPublisherManifestResource@@AEBU_GUID@@PEB_W@Z @ 0x18012068C (-OpenPublisherResource@EventMetadata@Diagnostics@Microsoft@@YAJPEAVPublisherManifestResource@@AE.c)
 * Callees:
 *     ?Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z @ 0x1801209AC (-Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z.c)
 *     InitTablePointer_ChannelTable_ @ 0x18034E610 (InitTablePointer_ChannelTable_.c)
 *     InitTablePointer_EventAttribsTable_ @ 0x18034E67C (InitTablePointer_EventAttribsTable_.c)
 *     InitTablePointer_EventFlagsTable_ @ 0x18034E6E8 (InitTablePointer_EventFlagsTable_.c)
 *     InitTablePointer_EventTable_ @ 0x18034E758 (InitTablePointer_EventTable_.c)
 *     InitTablePointer_FilterTable_ @ 0x18034E7C8 (InitTablePointer_FilterTable_.c)
 *     InitTablePointer_KeywordTable_ @ 0x18034E834 (InitTablePointer_KeywordTable_.c)
 *     InitTablePointer_LevelTable_ @ 0x18034E8A0 (InitTablePointer_LevelTable_.c)
 *     InitTablePointer_MapTable_ @ 0x18034E90C (InitTablePointer_MapTable_.c)
 *     InitTablePointer_NamedQueryTable_ @ 0x18034E978 (InitTablePointer_NamedQueryTable_.c)
 *     InitTablePointer_OpcodeTable_ @ 0x18034E9E4 (InitTablePointer_OpcodeTable_.c)
 *     InitTablePointer_ProvAttribsTable_ @ 0x18034EA50 (InitTablePointer_ProvAttribsTable_.c)
 *     InitTablePointer_TaskTable_ @ 0x18034EABC (InitTablePointer_TaskTable_.c)
 *     InitTablePointer_TemplateTable_ @ 0x18034EB28 (InitTablePointer_TemplateTable_.c)
 */

unsigned int __fastcall PublisherManifestResource::Open(
        PublisherManifestResource *this,
        const wchar_t *a2,
        const struct _GUID *a3)
{
  char *v4; // rsi
  unsigned int result; // eax
  struct _GUID v7; // xmm0
  __int64 v8; // rax
  int *v9; // rbx
  unsigned int v10; // r14d
  unsigned int i; // ebp
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  char inited; // al
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  bool v24; // [rsp+28h] [rbp-10h]

  v4 = (char *)this + 120;
  result = ResourceHolder::Open((PublisherManifestResource *)((char *)this + 120), a2, L"#1", L"WEVT_TEMPLATE", a3, v24);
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
      v19 = v12 - 8;
      if ( v19 )
      {
        v20 = v19 - 1;
        if ( v20 )
        {
          v21 = v20 - 1;
          if ( !v21 )
            goto LABEL_16;
          v22 = v21 - 1;
          if ( v22 )
          {
            v23 = v22 - 1;
            if ( v23 )
            {
              if ( v23 == 1 )
              {
                inited = InitTablePointer_ProvAttribsTable_((char *)this + 96, v4, v9);
                goto LABEL_15;
              }
LABEL_33:
              inited = v10 > 0x10005;
              goto LABEL_15;
            }
            inited = InitTablePointer_EventAttribsTable_((char *)this + 88, v4, v9);
          }
          else
          {
            inited = InitTablePointer_EventFlagsTable_((char *)this + 40, v4, v9);
          }
        }
        else
        {
          inited = InitTablePointer_FilterTable_((char *)this + 80, v4, v9);
        }
      }
      else
      {
        inited = InitTablePointer_NamedQueryTable_((char *)this + 72, v4, v9);
      }
LABEL_15:
      if ( !inited )
        return 13;
LABEL_16:
      v9 += 2;
    }
    if ( v12 == 7 )
    {
      inited = InitTablePointer_TemplateTable_((char *)this + 64, v4, v9);
      goto LABEL_15;
    }
    if ( !v12 )
    {
      inited = InitTablePointer_LevelTable_(this, v4, v9);
      goto LABEL_15;
    }
    v13 = v12 - 1;
    if ( !v13 )
    {
      inited = InitTablePointer_TaskTable_((char *)this + 8, v4, v9);
      goto LABEL_15;
    }
    v14 = v13 - 1;
    if ( !v14 )
    {
      inited = InitTablePointer_OpcodeTable_((char *)this + 16, v4, v9);
      goto LABEL_15;
    }
    v15 = v14 - 1;
    if ( !v15 )
    {
      inited = InitTablePointer_KeywordTable_((char *)this + 24, v4, v9);
      goto LABEL_15;
    }
    v16 = v15 - 1;
    if ( !v16 )
    {
      inited = InitTablePointer_EventTable_((char *)this + 32, v4, v9);
      goto LABEL_15;
    }
    v17 = v16 - 1;
    if ( !v17 )
    {
      inited = InitTablePointer_ChannelTable_((char *)this + 48, v4, v9);
      goto LABEL_15;
    }
    if ( v17 == 1 )
    {
      inited = InitTablePointer_MapTable_((char *)this + 56, v4, v9);
      goto LABEL_15;
    }
    goto LABEL_33;
  }
  return result;
}
