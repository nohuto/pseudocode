/*
 * XREFs of ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z @ 0x1801925A0
 * Callers:
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator() @ 0x180190698 (_lambda_15073ed37153bde6ae09d82b69e9caca_--operator().c)
 *     ?LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z @ 0x180192214 (-LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x18005D530 (McTemplateU0z_EventWriteTransfer.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800B7AF0 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x180166410 (McTemplateU0zq_EventWriteTransfer.c)
 *     ?ConvertFromUtf8@TemplateDownloadHelpers@@YAJKPEBDPEAPEAG@Z @ 0x18019107C (-ConvertFromUtf8@TemplateDownloadHelpers@@YAJKPEBDPEAPEAG@Z.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x180192FE4 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 *     ?ValidateDllSignature@TemplateDownloadHelpers@@YAJPEBGPEA_N@Z @ 0x1801932B8 (-ValidateDllSignature@TemplateDownloadHelpers@@YAJPEBGPEA_N@Z.c)
 *     GetModuleResourceData @ 0x18037FE4C (GetModuleResourceData.c)
 */

__int64 __fastcall TemplateDownloadHelpers::LoadXamlFromDll(
        wchar_t *this,
        const unsigned __int16 *a2,
        unsigned __int8 a3,
        char *a4)
{
  int v5; // r14d
  int v7; // esi
  HMODULE Library; // r15
  signed int Error; // eax
  __int64 v10; // rcx
  int ModuleResourceData; // ebx
  HANDLE FileW; // rax
  bool *v13; // r8
  __int64 v14; // rcx
  unsigned __int16 **v15; // r9
  ULONG SigningLevel; // [rsp+40h] [rbp-10h] BYREF
  ULONG Flags; // [rsp+44h] [rbp-Ch] BYREF
  HANDLE File; // [rsp+48h] [rbp-8h] BYREF
  TemplateDownloadHelpers *v20; // [rsp+98h] [rbp+48h] BYREF

  v5 = a3;
  v7 = (unsigned __int8)a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0z_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LoadTemplateEnter,
      this);
  *(_QWORD *)a4 = 0LL;
  Library = LoadLibraryExW((LPCWSTR)this, 0LL, 0x60u);
  if ( !Library )
  {
    Error = ResultFromKnownLastError();
    ModuleResourceData = Error;
    if ( Error < 0 )
    {
      if ( Error == -2147024894 )
        goto LABEL_30;
      goto LABEL_27;
    }
  }
  if ( (_BYTE)v7 )
  {
    File = 0LL;
    FileW = CreateFileW((LPCWSTR)this, 1u, 5u, 0LL, 3u, 0x80u, 0LL);
    ModuleResourceData = ResultFromWin32Handle(FileW, &File);
    if ( ModuleResourceData >= 0 )
    {
      Flags = 0;
      SigningLevel = 0;
      if ( !GetCachedSigningLevel(File, &Flags, &SigningLevel, 0LL, 0LL, 0LL) || ((SigningLevel - 4) & 0xFFFFFFFB) != 0 )
      {
        LOBYTE(v20) = 0;
        ModuleResourceData = TemplateDownloadHelpers::ValidateDllSignature(
                               (TemplateDownloadHelpers *)this,
                               (const unsigned __int16 *)&v20,
                               v13);
        if ( ModuleResourceData >= 0 )
        {
          if ( !(_BYTE)v20 )
          {
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
              McTemplateU0zq_EventWriteTransfer(v14, &ConnectedSearch_BadCertificate, this, v5);
            if ( (_BYTE)v5 )
            {
              ModuleResourceData = -2147467259;
              goto LABEL_21;
            }
            ModuleResourceData = 0;
          }
          SetCachedSigningLevel(&File, 1u, 4u, File);
        }
        else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        {
          McTemplateU0zq_EventWriteTransfer(v14, &ConnectedSearch_BadSignature, this, v7);
        }
      }
    }
LABEL_21:
    CAutoHandle<void *>::~CAutoHandle<void *>(&File);
    if ( ModuleResourceData < 0 )
      goto LABEL_26;
  }
  File = 0LL;
  LODWORD(v20) = 0;
  ModuleResourceData = GetModuleResourceData(Library, (__int64)&v20);
  if ( ModuleResourceData < 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0z_EventWriteTransfer(
        (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (__int64)&ConnectedSearch_ResourceMissing,
        this);
  }
  else
  {
    ModuleResourceData = TemplateDownloadHelpers::ConvertFromUtf8(
                           (TemplateDownloadHelpers *)(unsigned int)v20,
                           (LPCCH)File,
                           a4,
                           v15);
  }
LABEL_26:
  FreeLibrary(Library);
  if ( ModuleResourceData >= 0 )
    goto LABEL_30;
LABEL_27:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0z_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_DeletingInvalidTemplate,
      this);
  DeleteFileW((LPCWSTR)this);
LABEL_30:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0zq_EventWriteTransfer(v10, &ConnectedSearch_LoadTemplateExit, this, ModuleResourceData);
  return (unsigned int)ModuleResourceData;
}
