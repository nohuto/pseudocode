/*
 * XREFs of SmpAdjustPagefileSizeforLowStorage
 * Callers:
 *     SmpCreatePagingFiles
 * Callees:
 *     <none>
 */

int SmpAdjustPagefileSizeforLowStorage()
{
  _QWORD *v0; // rdi
  const wchar_t *v1; // rax
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 *v4; // rdx
  __int16 v5; // ax
  __int64 v6; // rax
  __int64 v7; // rcx
  UNICODE_STRING ValueName; // [rsp+30h] [rbp-10h] BYREF
  ULONG Type; // [rsp+60h] [rbp+20h] BYREF
  ULONG ResultDataSize; // [rsp+68h] [rbp+28h] BYREF
  int Data; // [rsp+70h] [rbp+30h] BYREF

  v0 = SmpPagingFileDescriptorList;
  v1 = L"System-ConfigurePagefileForLowStorage-Enabled";
  v2 = 0LL;
  *(_QWORD *)&ValueName.Length = 6029402LL;
  ValueName.Buffer = L"System-ConfigurePagefileForLowStorage-Enabled";
  Type = 0;
  ResultDataSize = 0;
  Data = 0;
  if ( SmpNumberOfPagefileDescriptors == 1 )
  {
    v1 = (const wchar_t *)&SmpPagingFileDescriptorList;
    if ( SmpPagingFileDescriptorList != &SmpPagingFileDescriptorList )
    {
      LODWORD(v1) = *((_DWORD *)SmpPagingFileDescriptorList + 23) & 6;
      if ( (*((_BYTE *)SmpPagingFileDescriptorList + 92) & 6) == 6 )
      {
        LODWORD(v1) = SmpOsVolumeDescriptor;
        if ( SmpOsVolumeDescriptor )
        {
          if ( *(_QWORD *)(SmpOsVolumeDescriptor + 40) <= 0x800000000uLL )
          {
            LODWORD(v1) = NtQueryLicenseValue(&ValueName, &Type, &Data, 4u, &ResultDataSize);
            if ( (int)v1 >= 0 && Type == 4 && ResultDataSize == 4 && Data )
            {
              v3 = v0[3];
              v4 = v0 + 7;
              v5 = SmpOsVolumeLetter;
              *((_DWORD *)v0 + 23) &= 0xFFFFFFF9;
              SmpAnyDriveDescriptorCreated = 0;
              *(_WORD *)(v3 + 8) = v5;
              if ( *(_QWORD *)(SmpOsVolumeDescriptor + 40) > 0x400000000uLL )
              {
                v7 = 0x80000000LL;
                v2 = 0x10000000LL;
                if ( (unsigned __int64)SmpMemorySize > 0xC0000000 )
                {
                  v7 = 1610612736LL;
                }
                v6 = 4026531840LL;
              }
              else
              {
                v6 = 0x80000000LL;
                if ( (unsigned __int64)SmpMemorySize > 0xC0000000 )
                {
                  v6 = 0x4000000LL;
                }
                v7 = (unsigned int)v6;
              }
              *v4 = v7;
              SmpMaxSwapFileSize = v2;
              v0[8] = v6;
              v1 = (const wchar_t *)*v4;
              v0[6] = *v4;
            }
          }
        }
      }
    }
  }
  return (int)v1;
}
