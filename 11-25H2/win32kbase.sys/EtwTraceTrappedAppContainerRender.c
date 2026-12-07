/*
 * XREFs of EtwTraceTrappedAppContainerRender
 * Callers:
 *     <none>
 * Callees:
 *     ??0MALLOCOBJ@@QEAA@K@Z
 *     ??1?$AutoResource@$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 *     McTemplateK0szsz_EtwWriteTransfer
 */

void __fastcall EtwTraceTrappedAppContainerRender(PEPROCESS Process, PEPROCESS a2, __int64 a3)
{
  __int64 v5; // r8
  WCHAR *v6; // rbx
  PACCESS_TOKEN v7; // r14
  PACCESS_TOKEN v8; // rsi
  BOOLEAN v9; // cl
  const wchar_t *v10; // rsi
  const wchar_t *v11; // r12
  const char *ProcessImageFileName; // rbx
  const char *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  PWSTR PackageFullName; // [rsp+40h] [rbp-20h] BYREF
  PWSTR v18; // [rsp+48h] [rbp-18h] BYREF
  ULONG_PTR PackageSize; // [rsp+50h] [rbp-10h] BYREF
  ULONG_PTR v20; // [rsp+58h] [rbp-8h] BYREF
  BOOLEAN v21; // [rsp+A0h] [rbp+40h] BYREF
  BOOLEAN Packaged; // [rsp+A8h] [rbp+48h] BYREF

  if ( (Microsoft_Windows_Win32kEnableBits & 0x20000000) != 0 )
  {
    PackageSize = 256LL;
    v20 = 256LL;
    MALLOCOBJ::MALLOCOBJ((MALLOCOBJ *)&PackageFullName, 0x100u, a3);
    MALLOCOBJ::MALLOCOBJ((MALLOCOBJ *)&v18, 0x100u, v5);
    if ( PackageFullName )
    {
      v6 = v18;
      if ( v18 )
      {
        Packaged = 0;
        v21 = 0;
        v7 = 0LL;
        v8 = PsReferencePrimaryToken(Process);
        RtlQueryPackageIdentity(v8, PackageFullName, &PackageSize, 0LL, 0LL, &Packaged);
        PsDereferencePrimaryToken(v8);
        if ( a2 && (v7 = PsReferencePrimaryToken(a2), RtlQueryPackageIdentity(v7, v6, &v20, 0LL, 0LL, &v21) < 0) )
        {
          v9 = 0;
          v21 = 0;
        }
        else
        {
          v9 = v21;
        }
        if ( (Microsoft_Windows_Win32kEnableBits & 0x20000000) != 0 )
        {
          v10 = &word_14027541C;
          v11 = &word_14027541C;
          if ( v9 )
          {
            v11 = v6;
          }
          if ( a2 )
          {
            ProcessImageFileName = (const char *)PsGetProcessImageFileName((__int64)a2);
          }
          else
          {
            ProcessImageFileName = (const char *)&unk_14026ACB8;
          }
          if ( Packaged )
          {
            v10 = PackageFullName;
          }
          v13 = (const char *)PsGetProcessImageFileName((__int64)Process);
          McTemplateK0szsz_EtwWriteTransfer(v15, v14, v16, v13, v10, ProcessImageFileName, v11);
        }
        if ( v7 )
        {
          PsDereferencePrimaryToken(v7);
        }
      }
    }
    AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((char **)&v18);
    AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((char **)&PackageFullName);
  }
}
