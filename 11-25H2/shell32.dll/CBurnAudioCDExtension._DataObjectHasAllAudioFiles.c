/*
 * XREFs of ?_DataObjectHasAllAudioFiles@CBurnAudioCDExtension@@AEAAHPEAUIDataObject@@@Z
 * Callers:
 *     ?DragEnter@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     ?_AddAllExts@CBurnAudioCDExtension@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_Create
 *     DSA_Destroy
 */

__int64 __fastcall CBurnAudioCDExtension::_DataObjectHasAllAudioFiles(
        CBurnAudioCDExtension *this,
        struct IDataObject *a2)
{
  _DWORD *v2; // rsi
  _DWORD *v3; // r14
  unsigned int v4; // edi
  struct _DSA *v6; // rcx
  HDSA v8; // rax
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF

  *((_DWORD *)this + 14) = 0;
  v2 = (_DWORD *)((char *)this + 60);
  *((_DWORD *)this + 15) = 0;
  v3 = (_DWORD *)((char *)this + 52);
  *((_DWORD *)this + 13) = 0;
  v4 = 1;
  *((_DWORD *)this + 16) = 1;
  v6 = (struct _DSA *)*((_QWORD *)this + 11);
  if ( v6 )
  {
    DSA_Destroy(v6);
  }
  v8 = DSA_Create(520, 4);
  *((_QWORD *)this + 11) = v8;
  if ( v8 )
  {
    CBurnAudioCDExtension::_AddAllExts((HDSA *)this);
    ppv = 0LL;
    if ( CoCreateInstance(&CLSID_NamespaceWalker, 0LL, 1u, &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f, &ppv) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, struct IDataObject *, __int64))(*(_QWORD *)ppv + 24LL))(ppv, a2, 8LL);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  if ( !*v3 || *v2 )
  {
    return 0;
  }
  return v4;
}
