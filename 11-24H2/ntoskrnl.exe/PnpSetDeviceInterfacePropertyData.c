/*
 * XREFs of PnpSetDeviceInterfacePropertyData
 * Callers:
 *     IoSetDeviceInterfacePropertyData
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     memmove
 *     memset_0
 *     PiPnpRtlSetObjectProperty
 *     PnpUnicodeStringToWstrFree
 *     RtlLCIDToCultureName
 */

__int64 __fastcall PnpSetDeviceInterfacePropertyData(
        unsigned __int16 *a1,
        __int64 a2,
        LCID a3,
        __int64 a4,
        int a5,
        ULONG a6,
        const wchar_t *a7)
{
  unsigned __int16 *v10; // rsi
  wchar_t *Buffer; // rbp
  __int64 v12; // r8
  _WORD *v13; // rcx
  unsigned __int64 v14; // rdx
  unsigned __int16 *Pool2; // rax
  unsigned __int16 *v16; // rbx
  unsigned int v17; // ebx
  unsigned __int16 *v19; // rax
  UNICODE_STRING String; // [rsp+50h] [rbp-108h] BYREF
  _BYTE v21[176]; // [rsp+60h] [rbp-F8h] BYREF

  memset_0(v21, 0, 0xAAuLL);
  *(_QWORD *)&String.Length = 0LL;
  v10 = 0LL;
  if ( !a1 || !*((_QWORD *)a1 + 1) || !*a1 )
  {
    return (unsigned int)-1073741811;
  }
  if ( a3 )
  {
    String.MaximumLength = 170;
    String.Buffer = (wchar_t *)v21;
    if ( !RtlLCIDToCultureName(a3, &String) )
    {
      return (unsigned int)-1073741823;
    }
    Buffer = String.Buffer;
  }
  else
  {
    Buffer = 0LL;
  }
  v12 = a1[1];
  if ( (unsigned __int16)v12 < 2u )
  {
    goto LABEL_16;
  }
  v13 = (_WORD *)*((_QWORD *)a1 + 1);
  if ( !v13 )
  {
    goto LABEL_16;
  }
  v14 = *a1;
  if ( (unsigned __int16)v14 > (unsigned __int16)v12 )
  {
    v17 = -1073741811;
  }
  else
  {
    if ( (_WORD)v14 )
    {
      if ( !*v13
        || (_WORD)v14 == (_WORD)v12 && !v13[((unsigned __int64)*a1 >> 1) - 1]
        || v14 <= v12 - 2 && (!v13[(v14 >> 1) - 1] || !v13[v14 >> 1]) )
      {
        goto LABEL_26;
      }
      Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, v14 + 2, 'uspP');
      v16 = Pool2;
      if ( Pool2 )
      {
        memmove(Pool2, *((const void **)a1 + 1), *a1);
        v10 = v16;
        v16[(unsigned __int64)*a1 >> 1] = 0;
LABEL_16:
        v17 = PiPnpRtlSetObjectProperty(*(_QWORD **)&PiPnpRtlCtx, v10, 3, 0LL, (__int64)Buffer, a2, a5, a7, a6, 0);
        goto LABEL_17;
      }
    }
    else
    {
      if ( !*v13 )
      {
LABEL_26:
        v10 = (unsigned __int16 *)*((_QWORD *)a1 + 1);
        goto LABEL_16;
      }
      v19 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, 2uLL, 'uspP');
      if ( v19 )
      {
        *v19 = 0;
        v10 = v19;
        goto LABEL_16;
      }
    }
    v17 = -1073741670;
  }
LABEL_17:
  PnpUnicodeStringToWstrFree(v10, (__int64)a1);
  if ( v17 == -1073741275 )
  {
    return (unsigned int)-1073741772;
  }
  return v17;
}
