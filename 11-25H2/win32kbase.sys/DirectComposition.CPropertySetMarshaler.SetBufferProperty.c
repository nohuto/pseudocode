/*
 * XREFs of ?SetBufferProperty@CPropertySetMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AddProperty@_N@CPropertySetMarshaler@DirectComposition@@AEAAJAEBUPropertySetValue@@PEB_N@Z
 *     ??$AddProperty@M@CPropertySetMarshaler@DirectComposition@@AEAAJAEBUPropertySetValue@@PEBM@Z
 *     ??$AddProperty@U_D3DCOLORVALUE@@@CPropertySetMarshaler@DirectComposition@@AEAAJAEBUPropertySetValue@@PEBU_D3DCOLORVALUE@@@Z
 *     ??$AddProperty@UD2D_MATRIX_3X2_F@@@CPropertySetMarshaler@DirectComposition@@AEAAJAEBUPropertySetValue@@PEBUD2D_MATRIX_3X2_F@@@Z
 *     ??$AddProperty@UD2DMatrix@@@CPropertySetMarshaler@DirectComposition@@AEAAJAEBUPropertySetValue@@PEBUD2DMatrix@@@Z
 *     ??$AddProperty@UD2DQuaternion@@@CPropertySetMarshaler@DirectComposition@@AEAAJAEBUPropertySetValue@@PEBUD2DQuaternion@@@Z
 *     ??$AddProperty@UD2DVector2@@@CPropertySetMarshaler@DirectComposition@@AEAAJAEBUPropertySetValue@@PEBUD2DVector2@@@Z
 *     ??$AddProperty@UD2DVector3@@@CPropertySetMarshaler@DirectComposition@@AEAAJAEBUPropertySetValue@@PEBUD2DVector3@@@Z
 *     ??$AddProperty@UD2DVector4@@@CPropertySetMarshaler@DirectComposition@@AEAAJAEBUPropertySetValue@@PEBUD2DVector4@@@Z
 *     ??$UpdateProperty@_N@CPropertySetMarshaler@DirectComposition@@AEAAJAEBUPropertySetValue@@PEB_N@Z
 *     ??$UpdateProperty@M@CPropertySetMarshaler@DirectComposition@@AEAAJAEBUPropertySetValue@@PEBM@Z
 *     ??$UpdateProperty@U_D3DCOLORVALUE@@@CPropertySetMarshaler@DirectComposition@@AEAAJAEBUPropertySetValue@@PEBU_D3DCOLORVALUE@@@Z
 *     ??$UpdateProperty@UD2D_MATRIX_3X2_F@@@CPropertySetMarshaler@DirectComposition@@AEAAJAEBUPropertySetValue@@PEBUD2D_MATRIX_3X2_F@@@Z
 *     ??$UpdateProperty@UD2DMatrix@@@CPropertySetMarshaler@DirectComposition@@AEAAJAEBUPropertySetValue@@PEBUD2DMatrix@@@Z
 *     ??$UpdateProperty@UD2DQuaternion@@@CPropertySetMarshaler@DirectComposition@@AEAAJAEBUPropertySetValue@@PEBUD2DQuaternion@@@Z
 *     ??$UpdateProperty@UD2DVector2@@@CPropertySetMarshaler@DirectComposition@@AEAAJAEBUPropertySetValue@@PEBUD2DVector2@@@Z
 *     ??$UpdateProperty@UD2DVector3@@@CPropertySetMarshaler@DirectComposition@@AEAAJAEBUPropertySetValue@@PEBUD2DVector3@@@Z
 *     ??$UpdateProperty@UD2DVector4@@@CPropertySetMarshaler@DirectComposition@@AEAAJAEBUPropertySetValue@@PEBUD2DVector4@@@Z
 */

__int64 __fastcall DirectComposition::CPropertySetMarshaler::SetBufferProperty(
        DirectComposition::CPropertySetMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2,
        int a3,
        char *a4,
        unsigned __int64 a5,
        bool *a6)
{
  unsigned int v6; // edx
  __int64 v8; // xmm0_8
  int v9; // r8d
  int updated; // eax
  int v12; // r8d
  int v13; // r8d
  int v14; // r8d
  int v15; // r8d
  int v16; // r8d
  int v17; // r8d
  int v18; // r8d
  int v19; // r8d
  __int64 v20; // [rsp+20h] [rbp-10h] BYREF
  int v21; // [rsp+28h] [rbp-8h]

  v6 = 0;
  if ( a3 != 1 && a3 != 2 || a5 < 0xC )
  {
    return (unsigned int)-1073741811;
  }
  v8 = *(_QWORD *)a4;
  v21 = *((_DWORD *)a4 + 2);
  v20 = v8;
  switch ( v21 )
  {
    case 17:
      if ( (_DWORD)a5 != 16 )
      {
        return (unsigned int)-1073741811;
      }
      v17 = a3 - 1;
      if ( v17 )
      {
        if ( v17 != 1 )
        {
          return (unsigned int)-1073741811;
        }
        updated = DirectComposition::CPropertySetMarshaler::UpdateProperty<bool>(
                    (__int64)this,
                    (unsigned int *)&v20,
                    a4 + 12);
      }
      else
      {
        updated = DirectComposition::CPropertySetMarshaler::AddProperty<bool>((__int64)this, &v20, a4 + 12);
      }
      break;
    case 18:
      if ( (_DWORD)a5 == 16 )
      {
        v9 = a3 - 1;
        if ( !v9 )
        {
          updated = DirectComposition::CPropertySetMarshaler::AddProperty<float>((__int64)this, &v20, (_DWORD *)a4 + 3);
          break;
        }
        if ( v9 == 1 )
        {
          updated = DirectComposition::CPropertySetMarshaler::UpdateProperty<float>(
                      (__int64)this,
                      (unsigned int *)&v20,
                      (_DWORD *)a4 + 3);
          break;
        }
      }
      return (unsigned int)-1073741811;
    case 35:
      if ( (_DWORD)a5 != 20 )
      {
        return (unsigned int)-1073741811;
      }
      v18 = a3 - 1;
      if ( v18 )
      {
        if ( v18 != 1 )
        {
          return (unsigned int)-1073741811;
        }
        updated = DirectComposition::CPropertySetMarshaler::UpdateProperty<D2DVector2>(
                    (__int64)this,
                    (unsigned int *)&v20,
                    a4 + 12);
      }
      else
      {
        updated = DirectComposition::CPropertySetMarshaler::AddProperty<D2DVector2>(
                    (__int64)this,
                    &v20,
                    (__int64 *)(a4 + 12));
      }
      break;
    case 52:
      if ( (_DWORD)a5 != 24 )
      {
        return (unsigned int)-1073741811;
      }
      v15 = a3 - 1;
      if ( v15 )
      {
        if ( v15 != 1 )
        {
          return (unsigned int)-1073741811;
        }
        updated = DirectComposition::CPropertySetMarshaler::UpdateProperty<D2DVector3>(
                    (__int64)this,
                    (unsigned int *)&v20,
                    (__int64)(a4 + 12));
      }
      else
      {
        updated = DirectComposition::CPropertySetMarshaler::AddProperty<D2DVector3>(
                    (__int64)this,
                    &v20,
                    (__int64 *)(a4 + 12));
      }
      break;
    case 69:
      if ( (_DWORD)a5 != 28 )
      {
        return (unsigned int)-1073741811;
      }
      v16 = a3 - 1;
      if ( v16 )
      {
        if ( v16 != 1 )
        {
          return (unsigned int)-1073741811;
        }
        updated = DirectComposition::CPropertySetMarshaler::UpdateProperty<D2DVector4>(
                    (__int64)this,
                    (unsigned int *)&v20,
                    a4 + 12);
      }
      else
      {
        updated = DirectComposition::CPropertySetMarshaler::AddProperty<D2DVector4>(
                    (__int64)this,
                    &v20,
                    (__int128 *)(a4 + 12));
      }
      break;
    case 70:
      if ( (_DWORD)a5 != 28 )
      {
        return (unsigned int)-1073741811;
      }
      v14 = a3 - 1;
      if ( v14 )
      {
        if ( v14 != 1 )
        {
          return (unsigned int)-1073741811;
        }
        updated = DirectComposition::CPropertySetMarshaler::UpdateProperty<_D3DCOLORVALUE>(
                    (__int64)this,
                    (unsigned int *)&v20,
                    a4 + 12);
      }
      else
      {
        updated = DirectComposition::CPropertySetMarshaler::AddProperty<_D3DCOLORVALUE>(
                    (__int64)this,
                    &v20,
                    (__int128 *)(a4 + 12));
      }
      break;
    case 71:
      if ( (_DWORD)a5 != 28 )
      {
        return (unsigned int)-1073741811;
      }
      v19 = a3 - 1;
      if ( v19 )
      {
        if ( v19 != 1 )
        {
          return (unsigned int)-1073741811;
        }
        updated = DirectComposition::CPropertySetMarshaler::UpdateProperty<D2DQuaternion>(
                    (__int64)this,
                    (unsigned int *)&v20,
                    a4 + 12);
      }
      else
      {
        updated = DirectComposition::CPropertySetMarshaler::AddProperty<D2DQuaternion>(
                    (__int64)this,
                    &v20,
                    (__int128 *)(a4 + 12));
      }
      break;
    case 104:
      if ( (_DWORD)a5 != 36 )
      {
        return (unsigned int)-1073741811;
      }
      v13 = a3 - 1;
      if ( v13 )
      {
        if ( v13 == 1 )
        {
          updated = DirectComposition::CPropertySetMarshaler::UpdateProperty<D2D_MATRIX_3X2_F>(
                      (__int64)this,
                      (unsigned int *)&v20,
                      (__int64)(a4 + 12));
          break;
        }
        return (unsigned int)-1073741811;
      }
      updated = DirectComposition::CPropertySetMarshaler::AddProperty<D2D_MATRIX_3X2_F>(
                  (__int64)this,
                  &v20,
                  (__int128 *)(a4 + 12));
      break;
    case 265:
      if ( (_DWORD)a5 != 76 )
      {
        return (unsigned int)-1073741811;
      }
      v12 = a3 - 1;
      if ( !v12 )
      {
        updated = DirectComposition::CPropertySetMarshaler::AddProperty<D2DMatrix>(
                    (__int64)this,
                    &v20,
                    (__int128 *)(a4 + 12));
        break;
      }
      if ( v12 != 1 )
      {
        return (unsigned int)-1073741811;
      }
      updated = DirectComposition::CPropertySetMarshaler::UpdateProperty<D2DMatrix>(
                  (__int64)this,
                  (unsigned int *)&v20,
                  a4 + 12);
      break;
    default:
      goto LABEL_10;
  }
  v6 = updated;
  if ( updated >= 0 )
  {
LABEL_10:
    *((_DWORD *)this + 4) |= 0x80u;
    *a6 = 1;
  }
  return v6;
}
