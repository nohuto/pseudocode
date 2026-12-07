/*
 * XREFs of USBParseGetUnitString
 * Callers:
 *     USBParseExtensionUnit
 *     USBParseFeatureUnit
 *     USBParseMIDIElement
 *     USBParseMIDIInJack
 *     USBParseMIDIOutJack
 *     USBParseMixerUnit
 *     USBParseProcessUnit
 *     USBParseSelectorUnit
 *     USBParseTerminalUnit
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     USBHwAllocateAndBag
 *     USBHwSyncGetStringDescriptor
 */

__int64 __fastcall USBParseGetUnitString(__int64 a1, unsigned __int8 *a2, _QWORD *a3)
{
  __int64 v5; // r9
  __int64 v6; // rax
  __int64 v7; // rcx
  unsigned __int64 v8; // r9
  unsigned __int8 *v9; // rcx
  UCHAR *v10; // rax
  __int64 v11; // rcx
  UCHAR v13; // bl
  int StringDescriptor; // esi
  unsigned __int8 *Pool2; // r14
  _WORD *v16; // rbx
  size_t v17; // rdi
  int v18; // [rsp+20h] [rbp-30h]
  ULONG v19; // [rsp+30h] [rbp-20h] BYREF
  void *v20; // [rsp+38h] [rbp-18h] BYREF
  int v21; // [rsp+40h] [rbp-10h]

  v5 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL) + 40LL);
  v6 = *(unsigned __int16 *)(v5 + 2);
  *a3 = 0LL;
  v7 = *a2;
  if ( a2[2] != 7 )
  {
    v10 = &a2[v7 - 1];
    goto LABEL_13;
  }
  if ( (unsigned __int8)v7 < 7u || (v8 = v6 + v5, v9 = &a2[v7], (unsigned __int64)v9 > v8) )
  {
    HIDWORD(v20) = 2;
    goto LABEL_11;
  }
  if ( (unsigned __int16)(*((_WORD *)a2 + 2) - 1) <= 1u )
  {
    v11 = a2[6];
    if ( *a2 >= (unsigned __int64)(v11 + 12) )
    {
      v10 = &a2[v11 + 12 + a2[v11 + 11]];
      if ( (unsigned __int64)v10 < v8 )
      {
        goto LABEL_13;
      }
      HIDWORD(v20) = 9;
    }
    else
    {
      HIDWORD(v20) = 3;
    }
LABEL_11:
    LODWORD(v20) = 55059943;
    v21 = -1073741823;
    RtlLogUnexpectedCodepath((__int64)&v20);
    return 3221225473LL;
  }
  v10 = v9 - 1;
LABEL_13:
  v13 = *v10;
  StringDescriptor = 0;
  if ( *v10 )
  {
    v20 = 0LL;
    Pool2 = (unsigned __int8 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xFFuLL, 'AbxE');
    v19 = 0;
    if ( Pool2 )
    {
      StringDescriptor = USBHwSyncGetStringDescriptor(a1, v13, 0x409u, Pool2, v18, &v19);
      if ( StringDescriptor < 0 )
      {
        if ( StringDescriptor == -1073741823 )
        {
          StringDescriptor = 0;
        }
      }
      else
      {
        StringDescriptor = USBHwAllocateAndBag(&v20, (unsigned int)*Pool2 + 2, POOL_FLAG_PAGED, *(void **)(a1 + 8));
        if ( StringDescriptor >= 0 )
        {
          v16 = v20;
          v17 = (unsigned int)*Pool2 - 2;
          memmove(v20, Pool2 + 2, v17);
          v16[v17 >> 1] = 0;
          *a3 = v16;
        }
      }
      ExFreePool(Pool2);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)StringDescriptor;
}
