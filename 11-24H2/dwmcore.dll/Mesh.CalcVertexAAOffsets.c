/*
 * XREFs of ?CalcVertexAAOffsets@Mesh@@SAXAEBUMeshDesc@1@PEAUVertexAAOffsetDesc@1@_N@Z
 * Callers:
 *     ?AppendHWGeometry@CDrawListEntryBuilder@@AEAAXAEBUMeshDesc@Mesh@@PEBUPrimitiveVertexAttributesDesc@@@Z
 *     ?AppendHWPrimitive@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 *     ?Create@VertexAAOffsetsResource@Mesh@@SAXAEBUMeshDesc@2@PEAPEAV12@@Z
 *     ?GenerateGeometry@Mesh@@SAXAEBUMeshDesc@1@PEAUGeometryBuffers@1@@Z
 * Callees:
 *     sqrtf_0
 */

void __fastcall Mesh::CalcVertexAAOffsets(
        const struct Mesh::MeshDesc *a1,
        struct Mesh::VertexAAOffsetDesc *a2,
        char a3)
{
  const struct Mesh::MeshDesc *v4; // rdx
  unsigned __int64 v5; // r15
  unsigned int v6; // r8d
  float v7; // xmm8_4
  __int64 v8; // rdi
  int v9; // ebx
  unsigned int v10; // esi
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rbp
  float v13; // xmm6_4
  float v14; // xmm7_4
  float v15; // xmm1_4
  float v16; // xmm2_4
  float v17; // xmm0_4
  float v18; // xmm1_4
  __int64 v19; // rdx
  __int64 v20; // rax
  unsigned int v21; // r13d
  __int64 v22; // rax
  float *v23; // rbx
  unsigned int v24; // edi
  __int64 v25; // r12
  __int64 v26; // rax
  float v27; // xmm3_4
  __int64 v28; // r9
  __int64 v29; // rax
  __int64 v30; // r8
  int v31; // edx
  float v32; // xmm3_4
  float v33; // xmm6_4
  float v34; // xmm7_4
  float v35; // xmm2_4
  float v36; // xmm5_4
  char v37; // bp
  float v38; // xmm8_4
  float v39; // xmm4_4
  float v40; // xmm2_4
  float *v41; // r15
  float *v42; // rax
  float *v43; // rsi
  float *v44; // rdx
  int v45; // edx
  float v46; // xmm2_4
  float *v47; // r15
  float v48; // xmm4_4
  float v49; // xmm2_4
  float v50; // xmm0_4
  float *v51; // rsi
  float v52; // xmm6_4
  float v53; // xmm7_4
  float v54; // xmm6_4
  float v55; // xmm0_4
  unsigned __int64 i; // rdx
  int v57; // edx
  int v58; // edx
  bool v59; // zf
  char *v60; // rcx
  unsigned int v61; // ecx
  __int64 v62; // rax
  __int64 v63; // rax
  unsigned int v65; // [rsp+100h] [rbp+18h]

  v4 = a1;
  if ( a3 )
  {
    v5 = *((_QWORD *)a1 + 1);
    v6 = 0;
    v7 = *(float *)a1;
    v8 = *((_QWORD *)a1 + 2);
    if ( v5 )
    {
      v9 = 0;
      do
      {
        v10 = v6 + 1;
        v11 = (v6 + 1) % v5;
        v12 = v6 + 1;
        v13 = *(float *)(v8 + 8 * v11) - *(float *)(v8 + 8LL * v6);
        v14 = *(float *)(v8 + 8 * v11 + 4) - *(float *)(v8 + 8LL * v6 + 4);
        if ( v7 <= COERCE_FLOAT(LODWORD(v13) & _xmm) || v7 <= COERCE_FLOAT(LODWORD(v14) & _xmm) )
        {
          v15 = (float)(v14 * v14) + (float)(v13 * v13);
          if ( v15 < 0.0 )
          {
            v16 = sqrtf_0(v15);
          }
          else
          {
            v16 = fsqrt(v15);
          }
          v17 = (float)(1.0 / v16) * v14;
          v18 = (float)(1.0 / v16) * v13;
        }
        else
        {
          v17 = 0.0;
          v18 = 0.0;
        }
        v19 = v9;
        v20 = v9;
        v9 += 32;
        v6 = v10;
        *(float *)((char *)a2 + v20) = v18;
        *(float *)((char *)a2 + v19 + 4) = v17;
      }
      while ( v12 < v5 );
      v4 = a1;
    }
  }
  v21 = *((_DWORD *)v4 + 2);
  do
  {
    if ( !v21 )
    {
      goto LABEL_58;
    }
    v22 = 32LL * --v21;
  }
  while ( *(float *)((char *)a2 + v22) == 0.0 && *(float *)((char *)a2 + v22 + 4) == 0.0 );
  if ( v21 )
  {
    v23 = (float *)((char *)a2 + 24);
    v24 = 0;
    v25 = 0LL;
    v26 = v21;
    v65 = v21;
    while ( 1 )
    {
      v27 = *(v23 - 6);
      v28 = (unsigned int)v26;
      v29 = 32 * v26;
      if ( v27 != 0.0 || *(v23 - 5) != 0.0 )
      {
        break;
      }
      v26 = v65;
LABEL_38:
      ++v24;
      v23 += 8;
      v25 += 4LL;
      if ( v24 > v21 )
      {
        return;
      }
    }
    v30 = *((_QWORD *)v4 + 3);
    v31 = *(_DWORD *)(v30 + v25);
    if ( !v31 && !*(_DWORD *)(v30 + 4 * v28) )
    {
      v47 = v23 - 2;
      *((_QWORD *)v23 - 2) = 0LL;
      *(v23 - 2) = 0.0;
      v51 = v23 + 1;
      *(_QWORD *)(v23 - 1) = 0LL;
      goto LABEL_48;
    }
    LODWORD(v32) = LODWORD(v27) ^ _xmm;
    v33 = *(float *)((char *)a2 + v29 + 4);
    v34 = *(float *)((char *)a2 + v29);
    v35 = (float)(*(v23 - 5) * v34) + (float)(v32 * v33);
    if ( COERCE_FLOAT(LODWORD(v35) & _xmm) < 0.0000011920929 )
    {
      v34 = *(v23 - 5);
      v33 = v32;
      v35 = FLOAT_2_0;
      v36 = v34;
    }
    else
    {
      v36 = v32;
      LODWORD(v32) = *((_DWORD *)v23 - 5) ^ _xmm;
    }
    v37 = 0;
    v38 = 0.5 / v35;
    if ( v31 == 3 )
    {
      LODWORD(v39) = LODWORD(v34) ^ _xmm;
      LODWORD(v40) = LODWORD(v33) ^ _xmm;
      v37 = 1;
    }
    else
    {
      v58 = v31 - 1;
      if ( v58 )
      {
        v59 = v58 == 1;
        v43 = v23 - 3;
        v44 = v23 - 1;
        v42 = v23;
        v41 = v23 - 4;
        if ( v59 )
        {
          v40 = v33;
          v39 = v34;
        }
        else
        {
          v33 = 0.0;
          v34 = 0.0;
          v40 = 0.0;
          v39 = 0.0;
        }
LABEL_26:
        *v41 = v39;
        *v43 = v40;
        *v44 = v34;
        *v42 = v33;
        v45 = *(_DWORD *)(v30 + 4 * v28);
        if ( v45 == 3 )
        {
          v37 = 1;
          v39 = v39 - v36;
          v40 = v40 - v32;
        }
        else
        {
          v57 = v45 - 1;
          if ( !v57 )
          {
            v39 = v39 - v36;
            v40 = v40 - v32;
            v34 = v34 - v36;
            v33 = v33 - v32;
            goto LABEL_29;
          }
          if ( v57 != 1 )
          {
LABEL_30:
            v46 = v40 * v38;
            v47 = v23 - 2;
            v48 = v39 * v38;
            *(v23 - 3) = v46;
            *(v23 - 4) = v48;
            v49 = (float)(v46 * v46) + (float)(v48 * v48);
            if ( v49 < 0.0 )
            {
              v50 = sqrtf_0(v49);
            }
            else
            {
              v50 = fsqrt(v49);
            }
            *v47 = v50;
            v51 = v23 + 1;
            if ( v37 )
            {
              v52 = v33 * v38;
              v53 = v34 * v38;
              *v23 = v52;
              *(v23 - 1) = v53;
              v54 = (float)(v52 * v52) + (float)(v53 * v53);
              if ( v54 < 0.0 )
              {
                v55 = sqrtf_0(v54);
              }
              else
              {
                v55 = fsqrt(v54);
              }
              *v51 = v55;
LABEL_36:
              for ( i = (unsigned __int64)(v65 + 1) % *((_QWORD *)a1 + 1);
                    (_DWORD)i != v24;
                    i = (unsigned __int64)(unsigned int)(i + 1) % *((_QWORD *)a1 + 1) )
              {
                v60 = (char *)a2 + 32 * (unsigned int)i;
                *((_QWORD *)v60 + 1) = *((_QWORD *)v23 - 2);
                *((float *)v60 + 4) = *v47;
                *(_QWORD *)(v60 + 20) = *(_QWORD *)(v23 - 1);
                *((float *)v60 + 7) = *v51;
              }
              v4 = a1;
              v26 = v24;
              v65 = v24;
              goto LABEL_38;
            }
LABEL_48:
            *v51 = 0.0;
            goto LABEL_36;
          }
          v39 = v36 + v39;
          v40 = v32 + v40;
        }
        v33 = v33 + v32;
        v34 = v36 + *(v23 - 1);
LABEL_29:
        *(v23 - 1) = v34;
        *v23 = v33;
        goto LABEL_30;
      }
      LODWORD(v34) ^= _xmm;
      LODWORD(v33) ^= _xmm;
      v39 = v34;
      v40 = v33;
    }
    v41 = v23 - 4;
    v42 = v23;
    v43 = v23 - 3;
    v44 = v23 - 1;
    goto LABEL_26;
  }
LABEL_58:
  v61 = 0;
  if ( *((_QWORD *)v4 + 1) )
  {
    v62 = 0LL;
    do
    {
      v63 = 32 * v62;
      ++v61;
      *(_QWORD *)((char *)a2 + v63 + 8) = 0LL;
      *(_QWORD *)((char *)a2 + v63 + 16) = 0LL;
      *(_QWORD *)((char *)a2 + v63 + 24) = 0LL;
      v62 = v61;
    }
    while ( (unsigned __int64)v61 < *((_QWORD *)v4 + 1) );
  }
}
