/*
 * XREFs of ?DisplayID_GetContainerID@@YAJPEBUDisplayIDObj@@PEAU_GUID@@@Z
 * Callers:
 *     ?GetContainerId@DisplayIdMonitorDescriptor@DxgMonitor@@UEBAJAEAU_GUID@@@Z
 * Callees:
 *     Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DisplayID_GetContainerID(unsigned __int64 a1, struct _GUID *a2)
{
  struct _GUID *v2; // rbx
  unsigned __int64 v3; // rsi
  _BYTE *v5; // rdi
  int v6; // ebp
  unsigned int v7; // r8d
  int v8; // eax
  signed int v9; // r9d
  struct _GUID *v10; // rcx
  signed __int64 v11; // rdx

  v2 = a2;
  v3 = a1;
  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  if ( !*(_BYTE *)(a1 + 16) )
  {
    return 3223126019LL;
  }
  v5 = *(_BYTE **)a1;
  v6 = 0;
  if ( *(int *)(a1 + 20) > 0 )
  {
    do
    {
      if ( (*v5 & 0xF0) != 0x20 )
      {
        break;
      }
      v7 = (unsigned __int8)v5[1];
      if ( v7 >= 3 )
      {
        a1 = (unsigned __int64)(v5 + 4);
        a2 = (struct _GUID *)((unsigned __int64)(v5 + 4) & -(__int64)((_BYTE)v7 != 0));
        do
        {
          LOBYTE(a1) = a2->Data1;
          if ( !LOBYTE(a2->Data1) )
          {
            break;
          }
          v8 = BYTE2(a2->Data1);
          v9 = v8 + 3;
          if ( (int)v7 < v9 )
          {
            break;
          }
          if ( (_BYTE)a1 == 41 )
          {
            if ( (_BYTE)v8 != 16 )
            {
              return 3221225659LL;
            }
            v10 = v2;
            if ( v2 < &v2[1] )
            {
              v11 = (char *)a2 - (char *)v2;
              do
              {
                LOBYTE(v10->Data1) = *((_BYTE *)&v10->Data1 + v11 + 3);
                v10 = (struct _GUID *)((char *)v10 + 1);
              }
              while ( v10 < &v2[1] );
            }
            v2->Data1 = _byteswap_ulong(v2->Data1);
            v2->Data2 = __ROR2__(v2->Data2, 8);
            v2->Data3 = __ROR2__(v2->Data3, 8);
            return 0LL;
          }
          v7 -= v9;
          a2 = (struct _GUID *)((char *)a2 + (unsigned int)v9);
        }
        while ( v7 >= 3 );
      }
      a1 = (unsigned int)Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline(a1, a2)
         ? (unsigned __int8)v5[1] + 5LL
         : (unsigned __int8)(v5[1] + 5);
      v5 += a1;
      ++v6;
    }
    while ( v6 < *(_DWORD *)(v3 + 20) );
  }
  return 3221225659LL;
}
