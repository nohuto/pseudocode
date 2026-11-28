/*
 * XREFs of ?FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z @ 0x1803182DC
 * Callers:
 *     SaveTopViewSettings @ 0x18031A6A0 (SaveTopViewSettings.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?GetSQMIDForPKEY@@YAIAEBU_tagpropertykey@@@Z @ 0x18048E464 (-GetSQMIDForPKEY@@YAIAEBU_tagpropertykey@@@Z.c)
 *     ?GetSQMIDForBrowserHost@SQM@@YAIPEAUIUnknown@@@Z @ 0x18054EB6C (-GetSQMIDForBrowserHost@SQM@@YAIPEAUIUnknown@@@Z.c)
 *     ?GetSQMIDForFolderTypeContainer@SQM@@YAIPEAUIUnknown@@@Z @ 0x18054EC00 (-GetSQMIDForFolderTypeContainer@SQM@@YAIPEAUIUnknown@@@Z.c)
 *     ?GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z @ 0x18054EC98 (-GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z.c)
 *     ?GetSQMIDForTopView@SQM@@YAIAEBUTOPVIEWKEY@@@Z @ 0x18054ED40 (-GetSQMIDForTopView@SQM@@YAIAEBUTOPVIEWKEY@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall FireSQMTopViewSettingsSaved(
        struct ITopViewDescription *a1,
        struct IUnknown *a2,
        const struct TOPVIEWKEY *a3)
{
  const struct _GUID *v6; // rdx
  unsigned int SQMIDForFolderTypeKind; // r14d
  struct IUnknown *v8; // rdx
  unsigned int SQMIDForFolderTypeContainer; // r15d
  struct IUnknown *v10; // rdx
  unsigned int SQMIDForBrowserHost; // r12d
  const struct TOPVIEWKEY *v12; // rdx
  unsigned int SQMIDForTopView; // eax
  __int64 v14; // rcx
  unsigned int v15; // r13d
  unsigned int v16; // edi
  __int64 v17; // rcx
  __int64 v18; // rax
  unsigned int SQMIDForPKEY; // esi
  __int64 v20; // rdx
  int (__fastcall *v21)(struct ITopViewDescription *, struct _tagpropertykey *, int *); // rax
  int v22; // [rsp+30h] [rbp-A9h] BYREF
  int v23; // [rsp+34h] [rbp-A5h] BYREF
  int v24; // [rsp+38h] [rbp-A1h] BYREF
  int v25; // [rsp+3Ch] [rbp-9Dh] BYREF
  struct _tagpropertykey v26; // [rsp+40h] [rbp-99h] BYREF
  _BYTE v27[24]; // [rsp+58h] [rbp-81h] BYREF
  _DWORD v28[32]; // [rsp+70h] [rbp-69h] BYREF

  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &TopView_Save) )
  {
    SQMIDForFolderTypeKind = SQM::GetSQMIDForFolderTypeKind(a3, v6);
    SQMIDForFolderTypeContainer = SQM::GetSQMIDForFolderTypeContainer((SQM *)a2, v8);
    SQMIDForBrowserHost = SQM::GetSQMIDForBrowserHost((SQM *)a2, v10);
    SQMIDForTopView = SQM::GetSQMIDForTopView(a3, v12);
    v14 = *(_QWORD *)a1;
    v15 = SQMIDForTopView;
    v16 = -1;
    v23 = -1;
    (*(void (__fastcall **)(struct ITopViewDescription *, int *))(v14 + 48))(a1, &v23);
    v17 = *(_QWORD *)a1;
    v22 = -1;
    (*(void (__fastcall **)(struct ITopViewDescription *, int *))(v17 + 40))(a1, &v22);
    v24 = 0;
    v18 = *(_QWORD *)a1;
    SQMIDForPKEY = -1;
    memset(v27, 0, sizeof(v27));
    if ( (*(int (__fastcall **)(struct ITopViewDescription *, _BYTE *, __int64, int *))(v18 + 64))(a1, v27, 1LL, &v24) >= 0 )
      SQMIDForPKEY = GetSQMIDForPKEY((const struct _tagpropertykey *)v27);
    v20 = *(_QWORD *)a1;
    v25 = 0;
    v21 = *(int (__fastcall **)(struct ITopViewDescription *, struct _tagpropertykey *, int *))(v20 + 32);
    memset(&v26, 0, sizeof(v26));
    if ( v21(a1, &v26, &v25) >= 0 )
      v16 = GetSQMIDForPKEY(&v26);
    memset_0(v28, 0, sizeof(v28));
    v28[18] = v22;
    v28[0] = 1;
    v28[4] = 1;
    v28[8] = 1;
    v28[12] = 1;
    v28[16] = 1;
    v28[20] = 1;
    v28[24] = 1;
    v28[28] = 1;
    v28[2] = SQMIDForFolderTypeKind;
    v28[6] = SQMIDForFolderTypeContainer;
    v28[10] = SQMIDForBrowserHost;
    v28[14] = v15;
    v28[22] = v23;
    v28[26] = SQMIDForPKEY;
    v28[30] = v16;
    WinSqmAddToStream(0LL, 5205LL, 8LL, v28);
  }
}
