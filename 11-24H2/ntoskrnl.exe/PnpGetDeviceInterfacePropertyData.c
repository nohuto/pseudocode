/*
 * XREFs of PnpGetDeviceInterfacePropertyData
 * Callers:
 *     IoGetDeviceInterfacePropertyData
 * Callees:
 *     __security_check_cookie
 *     _PnpGetObjectProperty
 *     DbgPrint
 *     DownLevelLangIDToLanguageName
 *     ExAllocatePool2
 *     memmove
 *     memset_0
 *     PnpUnicodeStringToWstrFree
 *     RtlInitUnicodeString
 */

__int64 __fastcall PnpGetDeviceInterfacePropertyData(
        unsigned __int16 *a1,
        __int64 a2,
        int a3,
        __int64 a4,
        ULONG a5,
        void *a6,
        __int64 a7,
        _DWORD *a8)
{
  unsigned __int16 *v11; // rsi
  wchar_t *Buffer; // rbp
  __int64 v13; // r8
  _WORD *v14; // rcx
  unsigned __int64 v15; // rdx
  unsigned __int16 *Pool2; // rax
  unsigned __int16 *v17; // rbx
  unsigned int ObjectProperty; // ebx
  unsigned __int16 *v20; // rax
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-108h] BYREF
  _BYTE v22[176]; // [rsp+70h] [rbp-F8h] BYREF

  memset_0(v22, 0, 0xAAuLL);
  *(_QWORD *)&DestinationString.Length = 0LL;
  v11 = 0LL;
  if ( !a1 || !*((_QWORD *)a1 + 1) || !*a1 )
  {
    return (unsigned int)-1073741811;
  }
  if ( a3 )
  {
    DestinationString.MaximumLength = 170;
    DestinationString.Buffer = (wchar_t *)v22;
    if ( a3 == 4096 )
    {
      return (unsigned int)-1073741823;
    }
    DbgPrint("!!! RTLMUI: Reusing LocaleBuffer !!!");
    if ( (int)DownLevelLangIDToLanguageName(a3, (char *)word_140E62410, 64, 2) <= 0 )
    {
      return (unsigned int)-1073741823;
    }
    RtlInitUnicodeString(&DestinationString, word_140E62410);
    Buffer = DestinationString.Buffer;
  }
  else
  {
    Buffer = 0LL;
  }
  v13 = a1[1];
  if ( (unsigned __int16)v13 < 2u || (v14 = (_WORD *)*((_QWORD *)a1 + 1)) == 0LL )
  {
    v11 = 0LL;
    goto LABEL_16;
  }
  v15 = *a1;
  if ( (unsigned __int16)v15 > (unsigned __int16)v13 )
  {
    ObjectProperty = -1073741811;
  }
  else
  {
    if ( (_WORD)v15 )
    {
      if ( !*v14
        || (_WORD)v15 == (_WORD)v13 && !v14[((unsigned __int64)*a1 >> 1) - 1]
        || v15 <= v13 - 2 && (!v14[(v15 >> 1) - 1] || !v14[v15 >> 1]) )
      {
        goto LABEL_26;
      }
      Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, v15 + 2, 'uspP');
      v17 = Pool2;
      if ( Pool2 )
      {
        memmove(Pool2, *((const void **)a1 + 1), *a1);
        v11 = v17;
        v17[(unsigned __int64)*a1 >> 1] = 0;
LABEL_16:
        ObjectProperty = PnpGetObjectProperty(*(_QWORD **)&PiPnpRtlCtx, v11, 3u, 0LL, Buffer, a2, a8, a6, a5, a7, 0);
        goto LABEL_17;
      }
    }
    else
    {
      if ( !*v14 )
      {
LABEL_26:
        v11 = (unsigned __int16 *)*((_QWORD *)a1 + 1);
        goto LABEL_16;
      }
      v20 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, 2uLL, 'uspP');
      if ( v20 )
      {
        *v20 = 0;
        v11 = v20;
        goto LABEL_16;
      }
    }
    ObjectProperty = -1073741670;
  }
LABEL_17:
  PnpUnicodeStringToWstrFree(v11, (__int64)a1);
  if ( ObjectProperty == -1073741275 )
  {
    return (unsigned int)-1073741772;
  }
  return ObjectProperty;
}
