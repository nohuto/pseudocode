/*
 * XREFs of ?GetDeviceProperty@@YAKPEAXPEAU_DO_DEVINFO_DATA@@AEBU_DEVPROPKEY@@PEAK3PEAPEAE@Z
 * Callers:
 *     ?GetParentDevice@@YAKPEAXPEAU_DO_DEVINFO_DATA@@1@Z
 * Callees:
 *     _o_malloc_0
 *     free
 */

__int64 __fastcall GetDeviceProperty(
        __int64 a1,
        struct _DO_DEVINFO_DATA *a2,
        const struct _DEVPROPKEY *a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned __int8 **a6)
{
  unsigned int v6; // eax
  void *v7; // rdi
  unsigned int v8; // ebx
  DWORD LastError; // ebx
  __int64 v14; // [rsp+28h] [rbp-30h]
  __int64 v15; // [rsp+38h] [rbp-20h]
  unsigned int Size; // [rsp+70h] [rbp+18h] BYREF
  int Size_4; // [rsp+74h] [rbp+1Ch]

  Size_4 = HIDWORD(a3);
  v6 = 0;
  v7 = 0LL;
  v8 = 0;
  Size = 0;
  *a4 = 0;
  while ( 1 )
  {
    if ( v6 != v8 )
    {
      v8 = v6;
      free(v7);
      v7 = o_malloc_0(Size);
      if ( !v7 )
      {
        LastError = 14;
LABEL_9:
        free(v7);
        return LastError;
      }
    }
    LODWORD(v15) = 0;
    LODWORD(v14) = v8;
    if ( (unsigned int)DevObjGetDeviceProperty(
                         a1,
                         (__int64)a2,
                         (__int64)&DEVPKEY_Device_Parent,
                         (__int64)a4,
                         (__int64)v7,
                         v14,
                         (__int64)&Size,
                         v15) )
    {
      break;
    }
    if ( GetLastError() != 122 )
    {
      LastError = GetLastError();
      if ( !LastError )
      {
        return LastError;
      }
      goto LABEL_9;
    }
    v6 = Size;
  }
  *a6 = (unsigned __int8 *)v7;
  *a5 = v8;
  return 0;
}
