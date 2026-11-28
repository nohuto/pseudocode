/*
 * XREFs of ?_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z @ 0x18033A860
 * Callers:
 *     ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x180339F88 (-_GetDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 * Callees:
 *     IsEqualGUID @ 0x1800482C0 (IsEqualGUID.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800D6A98 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z @ 0x180339288 (-_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z.c)
 *     ?_AddStatus@CTransferConfirmation@@AEAAJXZ @ 0x180339368 (-_AddStatus@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_GetFileOpFromSTGOP@@YAKW4STGOP@@@Z @ 0x18033AB50 (-_GetFileOpFromSTGOP@@YAKW4STGOP@@@Z.c)
 *     ?_SetDialog@CTransferConfirmation@@AEAAXH@Z @ 0x18033BA90 (-_SetDialog@CTransferConfirmation@@AEAAXH@Z.c)
 *     ?_SetResources@CTransferConfirmation@@AEAAJHHHW4SHSTOCKICONID@@@Z @ 0x18033BB24 (-_SetResources@CTransferConfirmation@@AEAAJHHHW4SHSTOCKICONID@@@Z.c)
 */

__int64 __fastcall CTransferConfirmation::_GetElevatedDialogSettings(
        CTransferConfirmation *this,
        const struct tagDLGINFO *a2)
{
  unsigned int FileOpFromSTGOP; // r14d
  int v5; // edi
  __int64 v6; // r8
  __int64 result; // rax
  int v8; // [rsp+20h] [rbp-18h]

  CTransferConfirmation::_SetDialog(this, 16922);
  FileOpFromSTGOP = _GetFileOpFromSTGOP(*((enum STGOP *)this + 21));
  if ( IsEqualGUID((const GUID *)((char *)this + 92), &STCONFIRM_ACCESS_DENIED_DEST_STORAGE)
    || IsEqualGUID((const GUID *)((char *)this + 92), &STCONFIRM_ACCESS_DENIED_DEST_STREAM) )
  {
    v5 = *((_DWORD *)this + 22) != 0 ? 17112 : 17105;
  }
  else
  {
    v5 = *((_DWORD *)this + 22) != 0 ? 17097 : 17089;
  }
  LocalFree(*((HLOCAL *)this + 34));
  result = TResourceStringAllocCopyEx<unsigned short *>(
             hinst,
             v5 + FileOpFromSTGOP,
             v6,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
             v8,
             (char *)this + 272);
  if ( (int)result >= 0 )
  {
    CTransferConfirmation::_SetResources(this, *((_DWORD *)a2 + 3), *((_DWORD *)a2 + 4), 0, (enum SHSTOCKICONID)-1);
    if ( *((_DWORD *)a2 + 7) )
      CTransferConfirmation::_AddStatus(this);
    result = CTransferConfirmation::_AddItems(
               (struct IShellItem **)this,
               *((_DWORD *)a2 + 8),
               (const struct tagDLGINFO *)((char *)a2 + 36));
  }
  *((_DWORD *)this + 45) = 1;
  return result;
}
