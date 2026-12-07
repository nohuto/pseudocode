/*
 * XREFs of ?IsSPIActionAllowedForFilteredProcess@@YAHI@Z
 * Callers:
 *     xxxSystemParametersInfo
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsSPIActionAllowedForFilteredProcess(unsigned __int64 a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  bool v5; // zf
  int v6; // ecx
  __int64 v7; // rax
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  bool v15; // zf
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  bool v22; // zf
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  bool v29; // zf
  int v30; // ecx
  bool v31; // zf
  int v32; // ecx
  bool v33; // zf
  int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  int v41; // ecx
  int v42; // ecx
  int v43; // ecx
  int v44; // ecx
  int v45; // ecx
  int v46; // ecx
  int v47; // ecx
  int v48; // ecx
  int v49; // ecx
  int v50; // ecx
  int v51; // ecx

  if ( (unsigned int)a1 <= 0x94 )
  {
    if ( (_DWORD)a1 == 148 )
    {
      return 1LL;
    }
    if ( (unsigned int)a1 <= 0x53 )
    {
      if ( (_DWORD)a1 == 83 )
      {
        return 1LL;
      }
      if ( (unsigned int)a1 <= 0x30 )
      {
        if ( (_DWORD)a1 != 48 )
        {
          if ( (unsigned int)a1 <= 0x19 )
          {
            if ( (_DWORD)a1 == 25 )
            {
              return 1LL;
            }
            v1 = a1 - 1;
            if ( !v1 )
            {
              return 1LL;
            }
            v2 = v1 - 2;
            if ( !v2 )
            {
              return 1LL;
            }
            v3 = v2 - 2;
            if ( !v3 )
            {
              return 1LL;
            }
            v4 = v3 - 5;
            if ( !v4 )
            {
              return 1LL;
            }
            v6 = v4 - 4;
            v5 = v6 == 0;
            goto LABEL_92;
          }
          if ( (unsigned int)a1 > 0x2D )
          {
            return 0LL;
          }
          v7 = 0x2A4888000000LL;
          if ( !_bittest64(&v7, a1) )
          {
            return 0LL;
          }
        }
        return 1LL;
      }
      if ( (unsigned int)a1 <= 0x40 )
      {
        return (((_DWORD)a1 - 50) & 0xFFFFFFF1) == 0;
      }
      v10 = a1 - 66;
      if ( !v10 )
      {
        return 1LL;
      }
      v11 = v10 - 2;
      if ( !v11 )
      {
        return 1LL;
      }
      v12 = v11 - 2;
      if ( !v12 )
      {
        return 1LL;
      }
      v13 = v12 - 2;
      if ( !v13 )
      {
        return 1LL;
      }
      v14 = v13 - 2;
      if ( !v14 )
      {
        return 1LL;
      }
      v16 = v14 - 5;
      v15 = v16 == 0;
LABEL_25:
      if ( !v15 )
      {
        return v16 == 1;
      }
      return 1LL;
    }
    if ( (unsigned int)a1 <= 0x74 )
    {
      if ( (_DWORD)a1 == 116 )
      {
        return 1LL;
      }
      if ( (unsigned int)a1 > 0x66 )
      {
        v24 = a1 - 104;
        if ( !v24 )
        {
          return 1LL;
        }
        v25 = v24 - 2;
        if ( !v25 )
        {
          return 1LL;
        }
        v26 = v25 - 2;
        if ( !v26 )
        {
          return 1LL;
        }
        v27 = v26 - 2;
        if ( !v27 )
        {
          return 1LL;
        }
        v28 = v27 - 2;
        if ( !v28 )
        {
          return 1LL;
        }
        v16 = v28 - 2;
        v15 = v16 == 0;
        goto LABEL_25;
      }
      if ( (_DWORD)a1 == 102 )
      {
        return 1LL;
      }
      v17 = a1 - 84;
      if ( !v17 )
      {
        return 1LL;
      }
      v18 = v17 - 5;
      if ( !v18 )
      {
        return 1LL;
      }
      v19 = v18 - 3;
      if ( !v19 )
      {
        return 1LL;
      }
      v20 = v19 - 2;
      if ( !v20 )
      {
        return 1LL;
      }
      v21 = v20 - 1;
      if ( !v21 )
      {
        return 1LL;
      }
      v23 = v21 - 3;
      v22 = v23 == 0;
LABEL_37:
      if ( !v22 )
      {
        return v23 == 2;
      }
      return 1LL;
    }
    if ( (unsigned int)a1 > 0x84 )
    {
      v30 = a1 - 134;
      v29 = v30 == 0;
    }
    else
    {
      if ( (_DWORD)a1 == 132 )
      {
        return 1LL;
      }
      v30 = a1 - 118;
      v29 = v30 == 0;
    }
    goto LABEL_48;
  }
  if ( (unsigned int)a1 <= 0x1000 )
  {
    if ( (_DWORD)a1 == 4096 )
    {
      return 1LL;
    }
    if ( (unsigned int)a1 <= 0xA5 )
    {
      if ( (_DWORD)a1 == 165 )
      {
        return 1LL;
      }
      v30 = a1 - 150;
      v29 = v30 == 0;
LABEL_48:
      if ( v29 )
      {
        return 1LL;
      }
      v32 = v30 - 2;
      v31 = v32 == 0;
      goto LABEL_50;
    }
    v37 = a1 - 167;
    if ( !v37 )
    {
      return 1LL;
    }
    v32 = v37 - 1;
    v31 = v32 == 0;
LABEL_50:
    if ( v31 )
    {
      return 1LL;
    }
    v34 = v32 - 2;
    v33 = v34 == 0;
    goto LABEL_52;
  }
  if ( (unsigned int)a1 <= 0x103E )
  {
    if ( (_DWORD)a1 == 4158 )
    {
      return 1LL;
    }
    if ( (unsigned int)a1 <= 0x1016 )
    {
      if ( (_DWORD)a1 == 4118 )
      {
        return 1LL;
      }
      v38 = a1 - 4098;
      if ( !v38 )
      {
        return 1LL;
      }
      v39 = v38 - 2;
      if ( !v39 )
      {
        return 1LL;
      }
      v40 = v39 - 2;
      if ( !v40 )
      {
        return 1LL;
      }
      v41 = v40 - 2;
      if ( !v41 )
      {
        return 1LL;
      }
      v42 = v41 - 2;
      if ( !v42 )
      {
        return 1LL;
      }
      v43 = v42 - 2;
      if ( !v43 )
      {
        return 1LL;
      }
      v44 = v43 - 2;
      if ( !v44 )
      {
        return 1LL;
      }
      v23 = v44 - 4;
      v22 = v23 == 0;
      goto LABEL_37;
    }
    v45 = a1 - 4120;
    if ( !v45 )
    {
      return 1LL;
    }
    v30 = v45 - 2;
    v29 = v30 == 0;
    goto LABEL_48;
  }
  if ( (unsigned int)a1 <= 0x200E )
  {
    if ( (_DWORD)a1 == 8206 )
    {
      return 1LL;
    }
    if ( (unsigned int)a1 <= 0x2000 )
    {
      if ( (_DWORD)a1 == 0x2000 )
      {
        return 1LL;
      }
      v46 = a1 - 4160;
      if ( !v46 )
      {
        return 1LL;
      }
      v47 = v46 - 2;
      if ( !v47 )
      {
        return 1LL;
      }
      v34 = v47 - 6;
      v33 = v34 == 0;
LABEL_52:
      if ( v33 )
      {
        return 1LL;
      }
      v35 = v34 - 2;
      if ( !v35 )
      {
        return 1LL;
      }
      v36 = v35 - 2;
      if ( !v36 )
      {
        return 1LL;
      }
      v23 = v36 - 2;
      v22 = v23 == 0;
      goto LABEL_37;
    }
    v32 = a1 - 8194;
    v31 = v32 == 0;
    goto LABEL_50;
  }
  if ( (unsigned int)a1 <= 0x201C )
  {
    if ( (_DWORD)a1 == 8220 )
    {
      return 1LL;
    }
    v32 = a1 - 8208;
    v31 = v32 == 0;
    goto LABEL_50;
  }
  v48 = a1 - 8222;
  if ( !v48 )
  {
    return 1LL;
  }
  v49 = v48 - 2;
  if ( !v49 )
  {
    return 1LL;
  }
  v6 = v49 - 16;
  v5 = v6 == 0;
LABEL_92:
  if ( v5 )
  {
    return 1LL;
  }
  v50 = v6 - 2;
  if ( !v50 )
  {
    return 1LL;
  }
  v51 = v50 - 2;
  if ( !v51 )
  {
    return 1LL;
  }
  return v51 == 4;
}
