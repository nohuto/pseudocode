/*
 * XREFs of ?FireSQMTopViewChanged@@YAXAEBUTOPVIEWKEY@@0PEAUIUnknown@@@Z @ 0x1803181E4
 * Callers:
 *     ?Invoke@CTopViewSubCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180318B00 (-Invoke@CTopViewSubCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?GetSQMIDForBrowserHost@SQM@@YAIPEAUIUnknown@@@Z @ 0x18054EB6C (-GetSQMIDForBrowserHost@SQM@@YAIPEAUIUnknown@@@Z.c)
 *     ?GetSQMIDForFolderTypeContainer@SQM@@YAIPEAUIUnknown@@@Z @ 0x18054EC00 (-GetSQMIDForFolderTypeContainer@SQM@@YAIPEAUIUnknown@@@Z.c)
 *     ?GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z @ 0x18054EC98 (-GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z.c)
 *     ?GetSQMIDForTopView@SQM@@YAIAEBUTOPVIEWKEY@@@Z @ 0x18054ED40 (-GetSQMIDForTopView@SQM@@YAIAEBUTOPVIEWKEY@@@Z.c)
 */

void __fastcall FireSQMTopViewChanged(const struct TOPVIEWKEY *this, const struct TOPVIEWKEY *a2, struct IUnknown *a3)
{
  const struct _GUID *v6; // rdx
  unsigned int SQMIDForFolderTypeKind; // r14d
  struct IUnknown *v8; // rdx
  unsigned int SQMIDForFolderTypeContainer; // r15d
  struct IUnknown *v10; // rdx
  unsigned int SQMIDForBrowserHost; // esi
  const struct TOPVIEWKEY *v12; // rdx
  unsigned int SQMIDForTopView; // edi
  const struct TOPVIEWKEY *v14; // rdx
  unsigned int v15; // ebx
  _DWORD v16[20]; // [rsp+20h] [rbp-60h] BYREF

  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &TopView_Usage) )
  {
    SQMIDForFolderTypeKind = SQM::GetSQMIDForFolderTypeKind(this, v6);
    SQMIDForFolderTypeContainer = SQM::GetSQMIDForFolderTypeContainer((SQM *)a3, v8);
    SQMIDForBrowserHost = SQM::GetSQMIDForBrowserHost((SQM *)a3, v10);
    SQMIDForTopView = SQM::GetSQMIDForTopView(this, v12);
    v15 = SQM::GetSQMIDForTopView(a2, v14);
    memset_0(v16, 0, sizeof(v16));
    v16[2] = SQMIDForFolderTypeKind;
    v16[0] = 1;
    v16[6] = SQMIDForFolderTypeContainer;
    v16[4] = 1;
    v16[10] = SQMIDForBrowserHost;
    v16[8] = 1;
    v16[14] = SQMIDForTopView;
    v16[12] = 1;
    v16[18] = v15;
    v16[16] = 1;
    ((void (__fastcall *)(_QWORD, __int64, __int64, _DWORD *))WinSqmAddToStream)(0LL, 5206LL, 5LL, v16);
  }
}
