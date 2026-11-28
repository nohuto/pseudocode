/*
 * XREFs of UpdateProcThreadAttribute @ 0x180121150
 * Callers:
 *     WerpLaunchAeDebug @ 0x1800A998C (WerpLaunchAeDebug.c)
 *     _CreatePseudoConsole @ 0x18011BD38 (_CreatePseudoConsole.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledDeviceUsageNoInline @ 0x18018A724 (Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline @ 0x18018A76C (Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_DesktopAppOptionalIdentityForSparsePackages__private_IsEnabledDeviceUsageNoInline @ 0x18018A7B4 (Feature_DesktopAppOptionalIdentityForSparsePackages__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline @ 0x18018A7FC (Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline.c)
 */

BOOL __stdcall UpdateProcThreadAttribute(
        LPPROC_THREAD_ATTRIBUTE_LIST lpAttributeList,
        DWORD dwFlags,
        DWORD_PTR Attribute,
        PVOID lpValue,
        SIZE_T cbSize,
        PVOID lpPreviousValue,
        PSIZE_T lpReturnSize)
{
  ULONG_PTR v7; // r15
  char v9; // r10
  ULONG *p_LastAttribute; // rbp
  __int64 v12; // rdi
  NTSTATUS v13; // ecx
  PPROC_THREAD_ATTRIBUTE v14; // r14
  SIZE_T v15; // rcx
  bool v16; // zf
  bool v18; // cf
  PPROC_THREAD_ATTRIBUTE ExtendedFlagsAttribute; // rax
  int Value; // edx
  unsigned __int64 v21; // rax

  v7 = (ULONG_PTR)lpValue;
  v9 = dwFlags;
  if ( (dwFlags & 0xFFFFFFFE) != 0 )
    goto LABEL_61;
  p_LastAttribute = &lpAttributeList->LastAttribute;
  v12 = 1LL << Attribute;
  if ( (Attribute & 0x40000) == 0 )
  {
    if ( *p_LastAttribute == lpAttributeList->AttributeCount )
    {
      v13 = -1073741823;
LABEL_62:
      BaseSetLastNTError(v13);
      return 0;
    }
    if ( ((lpAttributeList->PresentFlags | ((unsigned __int64)lpAttributeList->SpareUlong0 << 32)) & v12) != 0 )
    {
      v13 = 0x40000000;
      goto LABEL_62;
    }
    if ( lpPreviousValue )
    {
      v13 = -1073741580;
      goto LABEL_62;
    }
    if ( (dwFlags & 1) != 0 )
    {
LABEL_61:
      v13 = -1073741584;
      goto LABEL_62;
    }
  }
  if ( (Attribute & 0x20000) != 0 && lpReturnSize )
  {
    v13 = -1073741579;
    goto LABEL_62;
  }
  v14 = &lpAttributeList->Attributes[*p_LastAttribute];
  if ( Attribute <= 0x30003 )
  {
    if ( Attribute != 196611 )
    {
      switch ( Attribute )
      {
        case 0x20000uLL:
        case 0x2000AuLL:
        case 0x2000CuLL:
        case 0x20010uLL:
        case 0x20015uLL:
        case 0x20016uLL:
        case 0x20023uLL:
          goto LABEL_16;
        case 0x20002uLL:
        case 0x2000DuLL:
          v15 = cbSize;
          if ( !cbSize )
            goto LABEL_47;
          v16 = (cbSize & 7) == 0;
          goto LABEL_46;
        case 0x20004uLL:
        case 0x20019uLL:
          v15 = cbSize;
          v16 = cbSize == 2;
          goto LABEL_46;
        case 0x20007uLL:
        case 0x20018uLL:
          v15 = cbSize;
          if ( ((cbSize - 4) & 0xFFFFFFFFFFFFFFF3uLL) == 0 && cbSize != 12 )
            goto LABEL_22;
          goto LABEL_47;
        case 0x20008uLL:
        case 0x20014uLL:
          v15 = cbSize;
          if ( !cbSize || (cbSize & 1) != 0 || cbSize >= 0xFFFF )
            goto LABEL_28;
          goto LABEL_22;
        case 0x20009uLL:
          v15 = cbSize;
          if ( cbSize != 24 || *((_DWORD *)lpValue + 5) )
            goto LABEL_28;
          goto LABEL_22;
        case 0x2000BuLL:
        case 0x2000EuLL:
        case 0x2000FuLL:
        case 0x20012uLL:
        case 0x2001AuLL:
        case 0x2001CuLL:
          goto LABEL_45;
        case 0x20011uLL:
          v15 = cbSize;
          v16 = cbSize == 524;
          goto LABEL_46;
        case 0x20013uLL:
          v15 = cbSize;
          v16 = cbSize == 276;
          goto LABEL_46;
        case 0x20017uLL:
          v15 = cbSize;
          v16 = cbSize == 56;
          goto LABEL_46;
        case 0x2001DuLL:
          v15 = cbSize;
          v18 = cbSize == 0;
          goto LABEL_36;
        case 0x20020uLL:
          if ( !(unsigned int)Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledDeviceUsageNoInline(
                                &_ImageBase,
                                dwFlags,
                                lpPreviousValue) )
            goto LABEL_39;
          goto LABEL_16;
        case 0x20021uLL:
          if ( !(unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline(
                                &_ImageBase,
                                dwFlags,
                                lpPreviousValue) )
            goto LABEL_39;
          v15 = cbSize;
          v18 = cbSize < 0x30;
          goto LABEL_36;
        case 0x20022uLL:
          if ( (unsigned int)Feature_DesktopAppOptionalIdentityForSparsePackages__private_IsEnabledDeviceUsageNoInline(
                               &_ImageBase,
                               dwFlags,
                               lpPreviousValue) )
            goto LABEL_45;
          goto LABEL_39;
        case 0x20024uLL:
          if ( !(unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline(
                                &_ImageBase,
                                dwFlags,
                                lpPreviousValue) )
            goto LABEL_39;
          v15 = cbSize;
          v18 = cbSize < 0x1C;
LABEL_36:
          if ( v18 )
            goto LABEL_47;
          goto LABEL_22;
        default:
          goto LABEL_39;
      }
    }
    v15 = cbSize;
    v16 = cbSize == 16;
LABEL_46:
    if ( !v16 )
      goto LABEL_47;
    goto LABEL_22;
  }
  if ( Attribute == 196613 )
  {
LABEL_45:
    v15 = cbSize;
    v16 = cbSize == 4;
    goto LABEL_46;
  }
  if ( Attribute == 196635 )
  {
LABEL_16:
    v15 = cbSize;
    v16 = cbSize == 8;
    goto LABEL_46;
  }
  if ( Attribute != 393217 )
  {
LABEL_39:
    v13 = -1073741637;
    goto LABEL_62;
  }
  v15 = cbSize;
  if ( cbSize != 4 )
  {
LABEL_47:
    v13 = -1073741820;
    goto LABEL_62;
  }
  ExtendedFlagsAttribute = lpAttributeList->ExtendedFlagsAttribute;
  if ( ExtendedFlagsAttribute )
  {
    Value = ExtendedFlagsAttribute->Value;
    v14 = lpAttributeList->ExtendedFlagsAttribute;
    v12 = 0LL;
  }
  else
  {
    lpAttributeList->ExtendedFlagsAttribute = v14;
    Value = 0;
  }
  v21 = *(unsigned int *)lpValue;
  v7 = v21;
  if ( (v21 & 0xFFFFFFFFFFFFFFF8uLL) != 0 )
  {
LABEL_28:
    v13 = -1073741811;
    goto LABEL_62;
  }
  if ( (v9 & 1) == 0 )
    v7 = Value | (unsigned int)v21;
  if ( lpPreviousValue )
    *(_DWORD *)lpPreviousValue = Value;
LABEL_22:
  v14->Value = v7;
  if ( v12 )
  {
    v14->Attribute = Attribute;
    v14->Size = v15;
    lpAttributeList->PresentFlags |= v12;
    ++*p_LastAttribute;
    lpAttributeList->SpareUlong0 |= HIDWORD(v12);
  }
  return 1;
}
