/*
 * XREFs of ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@H@Z @ 0x180490B90
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x18009CEA4 (-GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z.c)
 *     ??$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z @ 0x180224214 (--$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z.c)
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z @ 0x18022D3B8 (-_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?IShellItem_IsOfflineFileSystem@@YA_NPEAUIShellItem@@@Z @ 0x18035D49C (-IShellItem_IsOfflineFileSystem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?_CreateAndAddToCache@CPreviewHost@@AEAAJAEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PEAPEAVCRichPreviewThreadData@@@Z @ 0x180490FB8 (-_CreateAndAddToCache@CPreviewHost@@AEAAJAEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PEAPEAVC.c)
 *     ?_FindInCache@CPreviewHost@@AEAAPEAVCRichPreviewThreadData@@AEBU_GUID@@@Z @ 0x180491094 (-_FindInCache@CPreviewHost@@AEAAPEAVCRichPreviewThreadData@@AEBU_GUID@@@Z.c)
 *     ?PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QEAAJPEAUIShellItem@@K_N@Z @ 0x180491848 (-PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QEAAJPEAUIShellItem@@K_N@Z.c)
 */

__int64 __fastcall CPreviewHost::Load(CRichPreviewThreadData **this, struct IShellItem *a2, int a3)
{
  __int64 result; // rax
  CRichPreviewThreadData *v7; // rbx
  CRichPreviewThreadData **v8; // r14
  unsigned int v9; // r8d
  struct CRichPreviewThreadData *v10; // [rsp+30h] [rbp-48h]
  unsigned int v11; // [rsp+38h] [rbp-40h] BYREF
  struct _GUID v12; // [rsp+40h] [rbp-38h] BYREF

  result = 2147942487LL;
  if ( a2 )
  {
    if ( IShellItem_IsOfflineFileSystem(a2) )
      return 2147946704LL;
    v11 = 0;
    v12 = 0LL;
    result = GetPreviewerCLSID(a2, &v12, (enum HANDLERFLAGS *)&v11);
    if ( (int)result >= 0 )
    {
      v10 = CPreviewHost::_FindInCache((CPreviewHost *)this, &v12);
      v7 = v10;
      v8 = this + 6;
      if ( v10 )
      {
        if ( *v8 )
          CRichPreviewThreadData::_PostMessageToBGThread(*v8, 0x404u, 0LL, 0LL);
      }
      else
      {
        result = CPreviewHost::_CreateAndAddToCache(this, &v12, v11);
        if ( (int)result < 0 )
          return result;
        v7 = v10;
      }
      SafeRelease<CRichPreviewThreadData>(this + 6);
      v9 = ++*((_DWORD *)this + 10);
      *v8 = v7;
      return CRichPreviewThreadData::PostLoadFileMessageToBGThread(v7, a2, v9, a3 != 0);
    }
  }
  return result;
}
