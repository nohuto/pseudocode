/*
 * XREFs of ?bExtendScanline@FLOODBM@@QEAAHAEAVSTACKOBJ@@0JPEAE1@Z
 * Callers:
 *     NtGdiExtFloodFill
 * Callees:
 *     ?bPushMergeScrScan@STACKOBJ@@QEAAHXZ
 *     ?bSearchAllSpans@FLOODBM@@QEAAHJJAEAJ0PEAEAEAVSTACKOBJ@@PEAVSCANLINE@@@Z
 *     Feature_3491381563__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall FLOODBM::bExtendScanline(
        FLOODBM *this,
        struct STACKOBJ *a2,
        struct STACKOBJ *a3,
        int a4,
        unsigned __int8 *a5,
        unsigned __int8 *a6)
{
  __int64 v6; // r10
  FLOODBM *v8; // r14
  char *v9; // rdx
  struct SCANLINE *v10; // r12
  __int64 v11; // r11
  struct SCANLINE *v12; // r8
  __int64 v13; // rcx
  unsigned int v14; // edi
  __int64 v15; // rax
  int v16; // r13d
  int v17; // esi
  int v18; // r14d
  int v19; // ebx
  struct SCANLINE *v20; // r13
  int v21; // r14d
  int v22; // edx
  __int64 v23; // rcx
  int v24; // ebx
  int v26; // [rsp+40h] [rbp-18h] BYREF
  int v27; // [rsp+44h] [rbp-14h]
  struct SCANLINE *v28; // [rsp+48h] [rbp-10h]
  int v30; // [rsp+A8h] [rbp+50h] BYREF
  STACKOBJ *v31; // [rsp+B0h] [rbp+58h]
  int v32; // [rsp+B8h] [rbp+60h] BYREF

  v31 = a3;
  v6 = *((_QWORD *)a3 + 2);
  v8 = this;
  v9 = (char *)a2 + 8;
  v10 = 0LL;
  v11 = *((_QWORD *)a2 + 2);
  v12 = *(struct SCANLINE **)v9;
  *(_DWORD *)(v6 + 16) = 0;
  v28 = v12;
  *(_DWORD *)(v11 + 16) = 0;
  *(_DWORD *)(v6 + 20) = *((_DWORD *)v12 + 5);
  *(_DWORD *)(v11 + 20) = a4;
  v13 = *(_QWORD *)(*(_QWORD *)v9 + 8LL);
  if ( v13 && *(_DWORD *)(v13 + 20) == a4 )
  {
    v10 = *(struct SCANLINE **)(*(_QWORD *)v9 + 8LL);
  }
  v14 = 1;
  v15 = 0LL;
  v27 = 0;
  if ( *((_DWORD *)v12 + 4) )
  {
    while ( 1 )
    {
      v16 = *((_DWORD *)v12 + 2 * v15 + 7);
      v17 = *((_DWORD *)v12 + 2 * v15 + 8);
      v32 = 0;
      v30 = 0;
      v14 = FLOODBM::bSearchAllSpans(v8, v16, v17, &v32, &v30, a6, a2, v10);
      if ( !v14 )
      {
        break;
      }
      v18 = v32;
      v19 = v30;
      if ( v32 != v30 )
      {
        do
        {
          if ( v18 >= v16 - 1 )
          {
            break;
          }
          v26 = v16 - 1;
          v14 &= FLOODBM::bSearchAllSpans(this, v18, v16 - 1, &v32, &v26, a5, v31, v28);
          if ( !v14 )
          {
            return v14;
          }
          v16 = v32;
          if ( v32 == v26 || v32 >= v18 - 1 )
          {
            break;
          }
          v26 = v18 - 1;
          v14 &= FLOODBM::bSearchAllSpans(this, v32, v18 - 1, &v32, &v26, a6, a2, v10);
          if ( !v14 )
          {
            return v14;
          }
          v18 = v32;
        }
        while ( v32 != v26 );
        v20 = v28;
        while ( 1 )
        {
          v21 = v17 + 1;
          if ( (unsigned int)Feature_3491381563__private_IsEnabledDeviceUsageNoInline() )
          {
            if ( v21 <= v17 || v19 <= v21 )
            {
              break;
            }
            v8 = this;
            v14 &= FLOODBM::bSearchAllSpans(this, v17 + 1, v19, &v32, &v30, a5, v31, v20);
            if ( !v14 )
            {
              return v14;
            }
            v22 = v19 + 1;
            if ( v19 + 1 <= v19 )
            {
              goto LABEL_30;
            }
            v17 = v30;
            if ( v32 == v30 )
            {
              goto LABEL_30;
            }
          }
          else
          {
            if ( v19 <= v21 )
            {
              break;
            }
            v8 = this;
            v14 &= FLOODBM::bSearchAllSpans(this, v17 + 1, v19, &v32, &v30, a5, v31, v20);
            if ( !v14 )
            {
              return v14;
            }
            v17 = v30;
            if ( v32 == v30 )
            {
              goto LABEL_30;
            }
            v22 = v19 + 1;
          }
          if ( v17 <= v22 )
          {
            goto LABEL_30;
          }
          v14 &= FLOODBM::bSearchAllSpans(v8, v22, v17, &v32, &v30, a6, a2, v10);
          if ( !v14 )
          {
            return v14;
          }
          v19 = v30;
          if ( v32 == v30 )
          {
            goto LABEL_30;
          }
        }
      }
      v8 = this;
LABEL_30:
      v12 = v28;
      v15 = (unsigned int)(v27 + 1);
      v27 = v15;
      if ( (unsigned int)v15 >= *((_DWORD *)v28 + 4) )
      {
        v9 = (char *)a2 + 8;
        goto LABEL_32;
      }
    }
  }
  else
  {
LABEL_32:
    v23 = *((_QWORD *)a2 + 1);
    *((_DWORD *)a2 + 1) -= *(_DWORD *)v23;
    *(_QWORD *)v9 = *(_QWORD *)(v23 + 8);
    v24 = STACKOBJ::bPushMergeScrScan(a2);
    v14 &= v24 & STACKOBJ::bPushMergeScrScan(v31);
  }
  return v14;
}
