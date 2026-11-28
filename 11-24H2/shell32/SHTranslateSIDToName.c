/*
 * XREFs of SHTranslateSIDToName @ 0x18057ACD8
 * Callers:
 *     ?SHIsAccountGuest@@YAHPEBG@Z @ 0x18052FFA4 (-SHIsAccountGuest@@YAHPEBG@Z.c)
 * Callees:
 *     StringCopyWorkerW_0 @ 0x180147EA4 (StringCopyWorkerW_0.c)
 *     StringValidateDestAndLengthW @ 0x180218DBC (StringValidateDestAndLengthW.c)
 */

__int64 __fastcall SHTranslateSIDToName(void *a1, wchar_t **a2)
{
  int v3; // ebx
  NTSTATUS v4; // eax
  NTSTATUS v5; // eax
  unsigned int v6; // r8d
  unsigned __int64 v7; // rdi
  size_t *v8; // r8
  size_t v9; // r9
  wchar_t *v10; // r11
  size_t v11; // rdi
  size_t *v12; // r8
  PLSA_TRANSLATED_NAME v13; // rsi
  size_t *v14; // r8
  size_t pcchDestLength; // [rsp+30h] [rbp-48h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-40h] BYREF
  PSID Sids; // [rsp+B0h] [rbp+38h] BYREF
  PLSA_TRANSLATED_NAME Names; // [rsp+B8h] [rbp+40h] BYREF
  PLSA_REFERENCED_DOMAIN_LIST ReferencedDomains; // [rsp+C0h] [rbp+48h] BYREF
  PVOID PolicyHandle; // [rsp+C8h] [rbp+50h] BYREF

  Sids = a1;
  *a2 = 0LL;
  v3 = -2147024809;
  if ( a1 )
  {
    PolicyHandle = 0LL;
    memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
    v4 = LsaOpenPolicy(0LL, &ObjectAttributes, 0x800u, &PolicyHandle);
    v3 = v4 | 0x10000000;
    if ( v4 >= 0 )
    {
      ReferencedDomains = 0LL;
      Names = 0LL;
      v5 = LsaLookupSids(PolicyHandle, 1u, &Sids, &ReferencedDomains, &Names);
      v3 = v5 | 0x10000000;
      if ( v5 < 0 )
      {
LABEL_24:
        LsaFreeMemory(ReferencedDomains);
        LsaFreeMemory(Names);
        LsaClose(PolicyHandle);
        return (unsigned int)v3;
      }
      if ( (unsigned int)(Names->Use - 7) <= 1 )
      {
        v3 = -2147467259;
        goto LABEL_24;
      }
      v6 = Names->Name.Length + 2;
      if ( Names->DomainIndex >= 0 )
        v6 = ReferencedDomains->Domains[Names->DomainIndex].Name.Length + Names->Name.Length + 4;
      v7 = v6;
      v10 = (wchar_t *)CoTaskMemAlloc(v6);
      if ( v10 )
      {
        v11 = v7 >> 1;
        if ( Names->DomainIndex < 0 )
        {
          *v10 = 0;
        }
        else
        {
          if ( v11 )
          {
            v3 = StringCopyWorkerW_0(
                   v10,
                   v11,
                   v8,
                   ReferencedDomains->Domains[Names->DomainIndex].Name.Buffer,
                   (unsigned __int64)ReferencedDomains->Domains[Names->DomainIndex].Name.Length >> 1);
            if ( v3 >= 0 )
            {
              pcchDestLength = 0LL;
              v3 = StringValidateDestAndLengthW(v10, v11, &pcchDestLength, v9);
              if ( v3 >= 0 )
                v3 = StringCopyWorkerW_0(&v10[pcchDestLength], v11 - pcchDestLength, v12, L"\\", 0x7FFFFFFEuLL);
            }
          }
          else
          {
            v3 = -2147024809;
          }
          if ( v3 < 0 )
            goto LABEL_22;
        }
        v13 = Names;
        pcchDestLength = 0LL;
        v3 = StringValidateDestAndLengthW(v10, v11, &pcchDestLength, v9);
        if ( v3 >= 0 )
          v3 = StringCopyWorkerW_0(
                 &v10[pcchDestLength],
                 v11 - pcchDestLength,
                 v14,
                 v13->Name.Buffer,
                 (unsigned __int64)v13->Name.Length >> 1);
        if ( v3 >= 0 )
        {
          *a2 = v10;
          v10 = 0LL;
        }
      }
      else
      {
        v3 = -2147024882;
      }
LABEL_22:
      CoTaskMemFree(v10);
      goto LABEL_24;
    }
  }
  return (unsigned int)v3;
}
