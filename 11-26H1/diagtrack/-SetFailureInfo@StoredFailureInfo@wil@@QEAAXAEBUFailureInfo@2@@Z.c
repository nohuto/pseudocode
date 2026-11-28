/*
 * XREFs of ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x180108A94
 * Callers:
 *     ?IsSatisfied@TransitionDef@Diagnostics@Microsoft@@QEBA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@5@AEBV?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@5@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@5@@Z @ 0x180070CAC (-IsSatisfied@TransitionDef@Diagnostics@Microsoft@@QEBA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ??0ResultException@wil@@QEAA@J@Z @ 0x1801086B4 (--0ResultException@wil@@QEAA@J@Z.c)
 *     ??0StoredFailureInfo@wil@@QEAA@AEBUFailureInfo@1@@Z @ 0x180108DA8 (--0StoredFailureInfo@wil@@QEAA@AEBUFailureInfo@1@@Z.c)
 *     ?NotifyFailure@ThreadFailureCache@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1801F59C0 (-NotifyFailure@ThreadFailureCache@wil@@UEAA_NAEBUFailureInfo@2@@Z.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x18010864C (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?ResultStringSize@details@wil@@YA_KPEBD@Z @ 0x180109A7C (-ResultStringSize@details@wil@@YA_KPEBD@Z.c)
 *     ?ResultStringSize@details@wil@@YA_KPEB_W@Z @ 0x18010A020 (-ResultStringSize@details@wil@@YA_KPEB_W@Z.c)
 *     ??$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z @ 0x18010A04C (--$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z.c)
 *     ?assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z @ 0x180187A34 (-assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z.c)
 *     ??$WriteResultString@PEB_W@details@wil@@YAPEAEPEAE0PEB_WPEAPEB_W@Z @ 0x1801920E8 (--$WriteResultString@PEB_W@details@wil@@YAPEAEPEAE0PEB_WPEAPEB_W@Z.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

void __fastcall wil::StoredFailureInfo::SetFailureInfo(wil::StoredFailureInfo *this, const struct wil::FailureInfo *a2)
{
  __int64 v4; // rdx
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rdi
  const wchar_t *v7; // rdx
  unsigned __int64 v8; // rdi
  const wchar_t *v9; // rdx
  unsigned __int64 v10; // rdi
  const char *v11; // rdx
  unsigned __int64 v12; // rdi
  const char *v13; // rdx
  unsigned __int64 v14; // rdi
  const char *v15; // rdx
  unsigned __int64 v16; // rdi
  const char *v17; // rdx
  unsigned __int64 v18; // rdi
  const char *v19; // rdx
  unsigned __int64 v20; // rdi
  const char *v21; // rdx
  unsigned __int64 v22; // rdi
  _QWORD *v23; // rsi
  _DWORD *v24; // rax
  HANDLE ProcessHeap; // rax
  int *v26; // rax
  __int64 v27; // r10
  __int64 v28; // rbx
  void *v29; // rax
  void *v30; // rax
  void *v31; // rax
  void *v32; // rax
  void *v33; // rax
  void *v34; // rax
  void *v35; // rax
  void *v36; // rax
  void *v37; // rax
  void *v38; // rax

  *(_OWORD *)this = *(_OWORD *)a2;
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  *((_OWORD *)this + 2) = *((_OWORD *)a2 + 2);
  *((_OWORD *)this + 3) = *((_OWORD *)a2 + 3);
  *((_OWORD *)this + 4) = *((_OWORD *)a2 + 4);
  *((_OWORD *)this + 5) = *((_OWORD *)a2 + 5);
  *((_OWORD *)this + 6) = *((_OWORD *)a2 + 6);
  *((_OWORD *)this + 7) = *((_OWORD *)a2 + 7);
  *((_OWORD *)this + 8) = *((_OWORD *)a2 + 8);
  *((_QWORD *)this + 18) = *((_QWORD *)a2 + 18);
  v5 = wil::details::ResultStringSize(*((wil::details **)a2 + 16), (const char *)a2);
  v6 = wil::details::ResultStringSize(*(wil::details **)(v4 + 120), (const wchar_t *)v4) + v5;
  v8 = wil::details::ResultStringSize(*((wil::details **)a2 + 12), v7) + v6;
  v10 = wil::details::ResultStringSize(*((wil::details **)a2 + 3), v9) + v8;
  v12 = wil::details::ResultStringSize(*((wil::details **)a2 + 14), v11) + v10;
  v14 = wil::details::ResultStringSize(*((wil::details **)a2 + 11), v13) + v12;
  v16 = wil::details::ResultStringSize(*((wil::details **)a2 + 9), v15) + v14;
  v18 = wil::details::ResultStringSize(*((wil::details **)a2 + 7), v17) + v16;
  v20 = wil::details::ResultStringSize(*((wil::details **)a2 + 6), v19) + v18;
  v22 = wil::details::ResultStringSize(*((wil::details **)a2 + 5), v21) + v20;
  v23 = (_QWORD *)((char *)this + 152);
  v24 = (_DWORD *)*((_QWORD *)this + 19);
  if ( !v24 || *v24 != 1 || *((_QWORD *)this + 20) < v22 )
  {
    wil::details::shared_buffer::reset((volatile signed __int32 **)this + 19);
    if ( v22 )
    {
      ProcessHeap = GetProcessHeap();
      v26 = (int *)HeapAlloc(ProcessHeap, 0, v22 + 4);
      if ( v26 )
      {
        *v26 = 0;
        wil::details::shared_buffer::assign((wil::StoredFailureInfo *)((char *)this + 152), v26, v22);
      }
    }
    else
    {
      wil::details::shared_buffer::reset((volatile signed __int32 **)this + 19);
    }
  }
  v27 = (*v23 + 4LL) & -(__int64)(*v23 != 0LL);
  v28 = (v27 + *((_QWORD *)this + 20)) & -(__int64)(v27 != 0);
  if ( v27 )
  {
    v29 = (void *)wil::details::WriteResultString<wchar_t const *>((void *)((*v23 + 4LL) & -(__int64)(*v23 != 0LL)));
    v30 = (void *)wil::details::WriteResultString<char const *>(v29);
    v31 = (void *)wil::details::WriteResultString<char const *>(v30);
    v32 = (void *)wil::details::WriteResultString<char const *>(v31);
    v33 = (void *)wil::details::WriteResultString<char const *>(v32);
    v34 = (void *)wil::details::WriteResultString<char const *>(v33);
    v35 = (void *)wil::details::WriteResultString<char const *>(v34);
    v36 = (void *)wil::details::WriteResultString<wchar_t const *>(v35);
    v37 = (void *)wil::details::WriteResultString<char const *>(v36);
    v38 = (void *)wil::details::WriteResultString<wchar_t const *>(v37);
    memset_0(v38, 0, v28 - (_QWORD)v38);
  }
}
