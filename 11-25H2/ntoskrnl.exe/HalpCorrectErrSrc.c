/*
 * XREFs of HalpCorrectErrSrc
 * Callers:
 *     <none>
 * Callees:
 *     HalpCorrectGenericErrSrc
 *     HalpCorrectNMIErrSrc
 *     HalpGetMcaMaxVendorSpecificSectionLength
 *     HalpGetMcaVendorSpecificSections
 *     HalpIsCmciImplemented
 *     KeQueryActiveProcessorCountEx
 */

__int64 __fastcall HalpCorrectErrSrc(unsigned int *a1, unsigned int *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  ULONG ActiveProcessorCount; // eax
  _BOOL8 McaVendorSpecificSections; // rdx
  __int64 v11; // rcx
  unsigned int v12; // r8d
  unsigned int McaMaxVendorSpecificSectionLength; // eax

  v3 = 0;
  v4 = a1[2];
  if ( !(_DWORD)v4 )
  {
    goto LABEL_11;
  }
  if ( (_DWORD)v4 != 1 )
  {
    if ( (_DWORD)v4 == 3 )
    {
      return (unsigned int)HalpCorrectNMIErrSrc((__int64)a1, a2);
    }
    else
    {
      if ( (_DWORD)v4 != 5 && (_DWORD)v4 != 12 )
      {
        return (unsigned int)-1073741637;
      }
      return (unsigned int)HalpCorrectGenericErrSrc((__int64)a1, a2);
    }
  }
  if ( HalpIsCmciImplemented(v4, (__int64)a2) )
  {
LABEL_11:
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    if ( a1[5] < ActiveProcessorCount )
    {
      a1[5] = ActiveProcessorCount;
    }
  }
  McaVendorSpecificSections = HalpGetMcaVendorSpecificSections(v8, v7);
  if ( a1[6] < (unsigned __int64)(McaVendorSpecificSections + 5) )
  {
    a1[6] = McaVendorSpecificSections + 5;
  }
  v12 = 1272;
  if ( !McaVendorSpecificSections
    || (McaMaxVendorSpecificSectionLength = HalpGetMcaMaxVendorSpecificSectionLength(v11, McaVendorSpecificSections),
        McaMaxVendorSpecificSectionLength < 0x4A8)
    || McaMaxVendorSpecificSectionLength <= v12 )
  {
    McaMaxVendorSpecificSectionLength = v12;
  }
  *a2 = McaMaxVendorSpecificSectionLength;
  return v3;
}
