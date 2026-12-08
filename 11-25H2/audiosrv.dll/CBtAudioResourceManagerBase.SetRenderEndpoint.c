/*
 * XREFs of ?SetRenderEndpoint@CBtAudioResourceManagerBase@@UEAAJPEAVCEndpointCharacteristics@@@Z
 * Callers:
 *     ?SetRenderEndpoint@CBtAudioResourceManager@@UEAAJPEAVCEndpointCharacteristics@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??$com_weak_query_nothrow@AEAPEAVCEndpointCharacteristics@@@wil@@YAJAEAPEAVCEndpointCharacteristics@@PEAPEAUIWeakReference@@@Z
 *     ?GetPropertyStoreProperty@CEndpointCharacteristics@@QEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBtAudioResourceManagerBase::SetRenderEndpoint(
        CBtAudioResourceManagerBase *this,
        struct CEndpointCharacteristics *a2)
{
  IMMDevice *v4; // rsi
  const WCHAR *v5; // rcx
  char v6; // bl
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // esi
  unsigned int v12; // ebx
  __int64 v13; // rcx
  int v14; // eax
  PROPVARIANT pvar; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  struct CEndpointCharacteristics *v17; // [rsp+68h] [rbp+10h] BYREF

  v17 = a2;
  v4 = (IMMDevice *)((char *)this + 48);
  v5 = (const WCHAR *)*((_QWORD *)this + 6);
  v6 = 1;
  if ( !v5 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v4->lpVtbl,
      0LL);
    v9 = _AllocString<CTCoAllocPolicy>(v8, v7, *((const WCHAR **)a2 + 6), v4);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        66LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
        (const char *)(unsigned int)v9);
      return v10;
    }
    goto LABEL_6;
  }
  if ( CompareStringOrdinal(v5, -1, *((LPCWCH *)a2 + 6), -1, 1) == 2 )
  {
LABEL_6:
    *((_BYTE *)this + 485) = 0;
    memset(&pvar, 0, sizeof(pvar));
    CEndpointCharacteristics::GetPropertyStoreProperty(a2, &PKEY_Multicast_Target_SessionDescriptor, &pvar);
    if ( pvar.vt == 65 && pvar.lVal == 36 )
    {
      if ( *pvar.cal.pElems != 1
        || *(_OWORD *)(pvar.bstrblobVal.pData + 4) != BLUETOOTH_AUDIO_BROADCAST_PROVIDER
        || *(_OWORD *)(pvar.bstrblobVal.pData + 20) == *(_OWORD *)&GUID_00000000_0000_0000_0000_000000000000 )
      {
        v6 = 0;
      }
      *((_BYTE *)this + 485) = v6;
    }
    v13 = *((_QWORD *)this + 9);
    *((_QWORD *)this + 9) = 0LL;
    if ( v13 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    v14 = wil::com_weak_query_nothrow<CEndpointCharacteristics * &>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v17,
            (_QWORD *)this + 9);
    v12 = v14;
    if ( v14 >= 0 )
    {
      v12 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        86LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
        (const char *)(unsigned int)v14);
    }
    PropVariantClear(&pvar);
    return v12;
  }
  v12 = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    70LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
    (const char *)0x8000FFFFLL);
  return v12;
}
