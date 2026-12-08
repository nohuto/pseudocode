/*
 * XREFs of ?DisplayID_GetCtaHdrCaps@@YAJPEBUDisplayIDObj@@PEAUDISPLAY_HDR_CAPS@@@Z
 * Callers:
 *     ?GetHdrLuminance@DisplayIdMonitorDescriptor@DxgMonitor@@UEBAJAEAK00@Z
 *     ?IsEotf2084Supported@DisplayIdMonitorDescriptor@DxgMonitor@@UEBA_NXZ
 * Callees:
 *     DisplayID_FindCtaExtendedDataBlock
 */

__int64 __fastcall DisplayID_GetCtaHdrCaps(const struct DisplayIDObj *a1, struct DISPLAY_HDR_CAPS *a2)
{
  char v2; // bl
  __int64 result; // rax
  unsigned __int8 v5; // r8
  _BYTE *v6; // r9
  char v7; // cl
  char v8; // dl
  char v9; // al
  char v10; // al
  unsigned __int8 v11; // [rsp+30h] [rbp+8h] BYREF
  _BYTE *v12; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  if ( !*((_BYTE *)a1 + 16) )
  {
    return 3223126019LL;
  }
  v12 = 0LL;
  v11 = 0;
  result = DisplayID_FindCtaExtendedDataBlock((__int64 *)a1, 6, &v12, &v11);
  if ( (int)result >= 0 )
  {
    v5 = v11;
    if ( v11 >= 3u )
    {
      v6 = v12;
      v7 = v12[1];
      v8 = v12[2] & 1;
      *(_BYTE *)a2 = v7 & 1;
      *((_BYTE *)a2 + 4) = v8;
      *((_BYTE *)a2 + 1) = (v7 & 2) != 0;
      *((_BYTE *)a2 + 2) = (v7 & 4) != 0;
      *((_BYTE *)a2 + 3) = (v7 & 8) != 0;
      if ( v5 < 4u )
      {
        v9 = 0;
      }
      else
      {
        v9 = v6[3];
      }
      *((_BYTE *)a2 + 5) = v9;
      if ( v5 < 5u )
      {
        v10 = 0;
      }
      else
      {
        v10 = v6[4];
      }
      *((_BYTE *)a2 + 6) = v10;
      if ( v5 >= 6u )
      {
        v2 = v6[5];
      }
      *((_BYTE *)a2 + 7) = v2;
      return 0LL;
    }
    else
    {
      return 3221226021LL;
    }
  }
  return result;
}
