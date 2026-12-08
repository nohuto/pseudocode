/*
 * XREFs of ?DisplayID_GetContainerID@@YAJPEBUDisplayIDObj@@PEAU_GUID@@@Z
 * Callers:
 *     ?GetContainerId@DisplayIdMonitorDescriptor@DxgMonitor@@UEBAJAEAU_GUID@@@Z
 * Callees:
 *     Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DisplayID_GetContainerID(const struct DisplayIDObj *a1, struct _GUID *a2)
{
  _BYTE *v5; // rdi
  int i; // ebp
  unsigned int v7; // r8d
  _BYTE *v8; // rdx
  int v9; // eax
  signed int v10; // r9d
  __int64 v11; // rcx
  struct _GUID *v12; // rcx
  __int64 v13; // rdx

  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  if ( !*((_BYTE *)a1 + 16) )
  {
    return 3223126019LL;
  }
  v5 = *(_BYTE **)a1;
  for ( i = 0; i < *((_DWORD *)a1 + 5); ++i )
  {
    if ( (*v5 & 0xF0) != 0x20 )
    {
      break;
    }
    v7 = (unsigned __int8)v5[1];
    if ( v7 >= 3 )
    {
      v8 = (_BYTE *)((unsigned __int64)(v5 + 4) & -(__int64)((_BYTE)v7 != 0));
      do
      {
        if ( !*v8 )
        {
          break;
        }
        v9 = (unsigned __int8)v8[2];
        v10 = v9 + 3;
        if ( (int)v7 < v10 )
        {
          break;
        }
        if ( *v8 == 41 )
        {
          if ( (_BYTE)v9 != 16 )
          {
            return 3221225659LL;
          }
          v12 = a2;
          if ( a2 < &a2[1] )
          {
            v13 = v8 - (_BYTE *)a2;
            do
            {
              LOBYTE(v12->Data1) = *((_BYTE *)&v12->Data1 + v13 + 3);
              v12 = (struct _GUID *)((char *)v12 + 1);
            }
            while ( v12 < &a2[1] );
          }
          a2->Data1 = _byteswap_ulong(a2->Data1);
          a2->Data2 = __ROR2__(a2->Data2, 8);
          a2->Data3 = __ROR2__(a2->Data3, 8);
          return 0LL;
        }
        v7 -= v10;
        v8 += (unsigned int)v10;
      }
      while ( v7 >= 3 );
    }
    v11 = (unsigned int)Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline()
        ? (unsigned __int8)v5[1] + 5LL
        : (unsigned __int8)(v5[1] + 5);
    v5 += v11;
  }
  return 3221225659LL;
}
