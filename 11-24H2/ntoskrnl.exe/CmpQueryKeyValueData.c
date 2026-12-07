/*
 * XREFs of CmpQueryKeyValueData
 * Callers:
 *     CmEnumerateValueFromLayeredKey
 *     CmEnumerateValueKeyFromMergedView
 *     CmQueryValueKey
 *     NtEnumerateValueKey
 * Callees:
 *     CmpCopyCompressedName
 *     CmpGetValueData
 *     ExFreePoolWithTag
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 */

__int64 __fastcall CmpQueryKeyValueData(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        _DWORD *Size,
        unsigned int a6,
        unsigned int *a7)
{
  unsigned int v8; // r11d
  __int64 v9; // r10
  unsigned int v10; // r12d
  void *v11; // rsi
  _DWORD *v12; // rdi
  unsigned __int16 v13; // dx
  unsigned int v14; // edx
  unsigned int v15; // ecx
  unsigned int v16; // r14d
  unsigned int v17; // r15d
  unsigned int v18; // r15d
  int v20; // r9d
  int v21; // r9d
  unsigned int v22; // r9d
  unsigned int v23; // r15d
  size_t v24; // r8
  unsigned int v25; // edx
  unsigned int v26; // r13d
  unsigned int v27; // ecx
  unsigned int v28; // r8d
  unsigned int i; // eax
  bool ValueData; // al
  int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // edx
  unsigned int v34; // edx
  unsigned int v35; // ecx
  unsigned int v36; // r8d
  unsigned int v37; // r8d
  unsigned int v38; // r15d
  void *Src; // [rsp+48h] [rbp-60h] BYREF
  __int64 v40[2]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v41; // [rsp+60h] [rbp-48h]
  unsigned int v44; // [rsp+C0h] [rbp+18h]
  __int64 v45; // [rsp+C8h] [rbp+20h] BYREF

  v8 = a2;
  v9 = a1;
  v10 = 0;
  v11 = 0LL;
  Src = 0LL;
  LOBYTE(v45) = 0;
  v40[0] = 0xFFFFFFFFLL;
  v41 = *(_QWORD *)(a1 + 32);
  v12 = Size;
  v40[1] = a3;
  v13 = 2 * *(_WORD *)(a3 + 2);
  if ( (*(_BYTE *)(a3 + 16) & 1) == 0 )
  {
    v13 = *(_WORD *)(a3 + 2);
  }
  if ( a4 == 2 )
  {
    v14 = *(_DWORD *)(a3 + 4);
    v15 = v14 + 0x80000000;
    if ( v14 < 0x80000000 )
    {
      v15 = *(_DWORD *)(a3 + 4);
    }
    LODWORD(Size) = v15;
    v16 = 0;
    *a7 = v15 + 12;
    v17 = a6;
    if ( a6 < 0xC )
    {
      v16 = -1073741789;
    }
    else
    {
      *v12 = 0;
      v12[1] = *(_DWORD *)(a3 + 12);
      v12[2] = v15;
      v18 = v17 - 12;
      if ( v18 >= v15 )
      {
        v18 = v15;
      }
      else
      {
        v16 = -2147483643;
      }
      if ( v15 )
      {
        if ( v14 >= 0x80000000 )
        {
          v11 = (void *)(a3 + 8);
          Src = (void *)(a3 + 8);
        }
        else
        {
          if ( !CmpGetValueData(*(_QWORD *)(v9 + 32), v8, a3, (unsigned int *)&Size, (__int64)&Src, (__int64)&v45, v40) )
          {
            v16 = -1073741670;
          }
          v11 = Src;
        }
        if ( v11 )
        {
          memmove(v12 + 3, v11, v18);
        }
      }
    }
  }
  else if ( a4 )
  {
    v20 = a4 - 1;
    if ( v20 && (v21 = v20 - 2) != 0 )
    {
      if ( v21 == 1 )
      {
        v34 = *(_DWORD *)(a3 + 4);
        v35 = v34 + 0x80000000;
        if ( v34 < 0x80000000 )
        {
          v35 = *(_DWORD *)(a3 + 4);
        }
        LODWORD(Size) = v35;
        v16 = 0;
        *a7 = v35 + 8;
        v36 = a6;
        if ( a6 < 8 )
        {
          v16 = -1073741789;
        }
        else
        {
          *v12 = *(_DWORD *)(a3 + 12);
          v12[1] = v35;
          v37 = v36 - 8;
          v38 = v35;
          if ( v37 < v35 )
          {
            v38 = v37;
            v16 = -2147483643;
          }
          if ( v35 )
          {
            if ( v34 >= 0x80000000 )
            {
              v11 = (void *)(a3 + 8);
              Src = (void *)(a3 + 8);
            }
            else
            {
              if ( !CmpGetValueData(
                      *(_QWORD *)(v9 + 32),
                      v8,
                      a3,
                      (unsigned int *)&Size,
                      (__int64)&Src,
                      (__int64)&v45,
                      v40) )
              {
                v16 = -1073741670;
              }
              v11 = Src;
            }
            if ( v11 )
            {
              memmove(v12 + 2, v11, v38);
            }
          }
        }
      }
      else
      {
        v16 = -1073741811;
      }
    }
    else
    {
      v22 = *(_DWORD *)(a3 + 4);
      v44 = v22;
      v23 = v22 + 0x80000000;
      if ( v22 < 0x80000000 )
      {
        v23 = *(_DWORD *)(a3 + 4);
      }
      LODWORD(Size) = v23;
      v24 = v13;
      v25 = v23 + v13 + 20;
      v26 = 0;
      if ( v23 )
      {
        v26 = (v25 - v23 + 7) & 0xFFFFFFF8;
        if ( v26 > v25 - v23 )
        {
          v25 = v26 + v23;
        }
      }
      v16 = 0;
      *a7 = v25;
      v27 = a6;
      if ( a6 < 0x14 )
      {
        v16 = -1073741789;
      }
      else
      {
        *v12 = 0;
        v12[1] = *(_DWORD *)(a3 + 12);
        v12[3] = v23;
        v12[4] = v24;
        if ( v27 - 20 < (unsigned int)v24 )
        {
          v24 = v27 - 20;
          v16 = -2147483643;
        }
        if ( (*(_BYTE *)(a3 + 16) & 1) != 0 )
        {
          v28 = (unsigned int)v24 >> 1;
          if ( v28 >= *(unsigned __int16 *)(a3 + 2) )
          {
            v28 = *(unsigned __int16 *)(a3 + 2);
          }
          for ( i = 0; i < v28; ++i )
          {
            *((_WORD *)v12 + i + 10) = *(unsigned __int8 *)(i + a3 + 20);
          }
        }
        else
        {
          memmove(v12 + 5, (const void *)(a3 + 20), v24);
          v9 = a1;
          v22 = v44;
          v8 = a2;
        }
        if ( v23 )
        {
          if ( v22 >= 0x80000000 )
          {
            v11 = (void *)(a3 + 8);
            Src = (void *)(a3 + 8);
          }
          else
          {
            ValueData = CmpGetValueData(
                          *(_QWORD *)(v9 + 32),
                          v8,
                          a3,
                          (unsigned int *)&Size,
                          (__int64)&Src,
                          (__int64)&v45,
                          v40);
            v31 = v16;
            if ( !ValueData )
            {
              v31 = -1073741670;
            }
            v16 = v31;
            v23 = (unsigned int)Size;
            v11 = Src;
          }
          v12[2] = v26;
          if ( a6 >= v26 )
          {
            v10 = a6 - v26;
          }
          if ( v10 >= v23 )
          {
            v10 = v23;
          }
          else
          {
            v16 = -2147483643;
          }
          if ( v11 )
          {
            memmove((char *)v12 + v26, v11, v10);
          }
        }
        else
        {
          v12[2] = -1;
        }
      }
    }
  }
  else
  {
    v32 = v13;
    v16 = 0;
    *a7 = v13 + 12;
    v33 = a6;
    if ( a6 < 0xC )
    {
      v16 = -1073741789;
    }
    else
    {
      *v12 = 0;
      v12[1] = *(_DWORD *)(a3 + 12);
      v12[2] = v32;
      if ( v33 - 12 < v32 )
      {
        v32 = v33 - 12;
        v16 = -2147483643;
      }
      if ( (*(_BYTE *)(a3 + 16) & 1) != 0 )
      {
        CmpCopyCompressedName((unsigned __int64)(v12 + 3), v32, a3 + 20, *(unsigned __int16 *)(a3 + 2));
      }
      else
      {
        memmove(v12 + 3, (const void *)(a3 + 20), v32);
      }
    }
  }
  if ( v11 && v11 != (void *)(a3 + 8) )
  {
    if ( (_BYTE)v45 == 1 )
    {
      ExFreePoolWithTag(v11, 0);
    }
    else if ( (*(_BYTE *)(v41 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v41, (__int64)v40);
    }
    else
    {
      HvpReleaseCellPaged(v41, (unsigned int *)v40);
    }
  }
  return v16;
}
