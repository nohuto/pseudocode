/*
 * XREFs of ?ValidateAndTranslateCommandGenerated@CMilCommandBatchParser@CApplicationChannel@DirectComposition@@AEAAJPEAXI@Z
 * Callers:
 *     ?ValidateAndTranslateHandles@CMilCommandBatchParser@CApplicationChannel@DirectComposition@@QEAAJXZ
 * Callees:
 *     ?TranslateMilCommandBatchHandle@CMilCommandBatchParser@CApplicationChannel@DirectComposition@@AEAAXPEAIW4MIL_RESOURCE_TYPE@@_NPEAJ@Z
 *     ?TranslateMilCommandBatchHandleArray@CMilCommandBatchParser@CApplicationChannel@DirectComposition@@AEAAXPEAIIW4MIL_RESOURCE_TYPE@@_NPEAJ@Z
 */

__int64 __fastcall DirectComposition::CApplicationChannel::CMilCommandBatchParser::ValidateAndTranslateCommandGenerated(
        DirectComposition::CApplicationChannel::CMilCommandBatchParser *this,
        char *a2,
        unsigned int a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rdi
  bool v7; // cf
  char *v8; // rdx
  char v9; // r9
  int v10; // r8d
  bool v11; // zf
  int v13; // r8d
  int v14; // r8d
  unsigned __int64 v15; // rcx
  char *v16; // rsi
  char *v17; // rbx
  char *v18; // rax
  _DWORD *v19; // rdx
  bool v20; // zf
  bool v21; // zf
  bool v22; // zf
  int v23; // r8d
  bool v24; // zf
  bool v25; // zf
  bool v26; // zf
  bool v27; // zf
  bool v28; // zf
  bool v29; // zf
  bool v30; // zf
  bool v31; // zf
  bool v32; // zf
  int v33; // r8d
  bool v34; // zf
  bool v35; // zf
  bool v36; // zf
  bool v37; // zf
  int v38; // r8d
  unsigned __int64 v39; // r8
  int v40; // r9d
  char *v41; // rdx
  bool v42; // zf
  int v43; // r8d
  bool v44; // zf
  int v45; // r8d
  bool v46; // cf
  bool v47; // cf
  int v48; // r8d
  int v49; // r8d
  bool v50; // zf
  bool v51; // zf
  bool v52; // zf
  bool v53; // zf
  int v54; // r8d
  bool v55; // zf
  bool v56; // zf
  bool v57; // zf
  bool v58; // zf
  bool v59; // zf
  bool v60; // zf
  bool v61; // cf
  bool v62; // zf
  int v63; // r8d
  bool v64; // cf
  bool v65; // zf
  int v66; // r8d
  bool v67; // zf
  bool v68; // zf
  int v69; // r8d
  int v70; // r8d
  bool v71; // zf
  bool v72; // zf
  bool v73; // zf
  bool v74; // zf
  bool v75; // zf
  bool v76; // zf
  int v77; // r8d
  int v78; // r8d
  bool v79; // zf
  bool v80; // zf
  bool v81; // zf
  bool v82; // zf
  bool v83; // zf
  bool v84; // zf
  bool v85; // zf
  int v86; // r8d
  bool v87; // zf
  int v88; // r8d
  bool v89; // zf
  bool v90; // zf
  bool v91; // zf
  bool v92; // zf
  bool v93; // zf
  int v94; // r8d
  bool v95; // zf
  bool v96; // zf
  bool v97; // zf
  unsigned int v98; // [rsp+58h] [rbp+28h] BYREF

  v3 = 0;
  v4 = a3;
  v98 = 0;
  switch ( *(_DWORD *)a2 )
  {
    case 1:
      v7 = a3 < 0xC;
      goto LABEL_3;
    case 2:
      v7 = a3 < 0x10;
LABEL_3:
      if ( !v7 )
      {
        goto LABEL_4;
      }
      goto LABEL_11;
    case 3:
    case 6:
      v11 = a3 == 12;
      goto LABEL_10;
    case 4:
    case 8:
      v11 = a3 == 16;
      goto LABEL_10;
    case 5:
      if ( a3 != 60 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        2,
        0,
        &v98);
      v8 = a2 + 24;
      v9 = 1;
      goto LABEL_5;
    case 7:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        2,
        0,
        &v98);
      v8 = a2 + 8;
      v9 = 1;
      goto LABEL_18;
    case 9:
      if ( a3 != 24 )
      {
        goto LABEL_11;
      }
      v13 = 2;
      goto LABEL_21;
    case 0xA:
    case 0xB:
      v11 = a3 == 28;
LABEL_10:
      if ( !v11 )
      {
        goto LABEL_11;
      }
LABEL_4:
      v8 = a2 + 4;
      v9 = 0;
LABEL_5:
      v10 = 2;
      goto LABEL_6;
    case 0xC:
    case 0xD:
      if ( a3 != 20 )
      {
        goto LABEL_11;
      }
      v14 = 10;
      goto LABEL_27;
    case 0xE:
      if ( a3 < 0x14 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        11,
        0,
        &v98);
      v15 = *((unsigned int *)a2 + 3);
      if ( v15 > v4 - 20 )
      {
        goto LABEL_11;
      }
      v16 = a2 + 16;
      v17 = &v16[4 * (v15 >> 2)];
      if ( v16 < v17 )
      {
        v18 = v16;
        do
        {
          v19 = v16;
          v16 = v18 + 4;
          DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
            this,
            v19,
            58,
            0,
            &v98);
          v18 = v16;
        }
        while ( v16 < v17 );
      }
      goto LABEL_7;
    case 0xF:
    case 0x12:
      v20 = a3 == 16;
      goto LABEL_37;
    case 0x10:
      v20 = a3 == 12;
      goto LABEL_37;
    case 0x11:
      v20 = a3 == 44;
LABEL_37:
      if ( !v20 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
      goto LABEL_39;
    case 0x13:
      if ( a3 >= 0x14 )
      {
        goto LABEL_43;
      }
      goto LABEL_11;
    case 0x14:
      if ( a3 != 20 )
      {
        goto LABEL_11;
      }
LABEL_43:
      v8 = a2 + 4;
      v9 = 0;
      v10 = 13;
      goto LABEL_6;
    case 0x15:
      v21 = a3 == 12;
      goto LABEL_47;
    case 0x16:
      v21 = a3 == 28;
LABEL_47:
      if ( !v21 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
      v10 = 18;
      goto LABEL_6;
    case 0x17:
      if ( a3 != 68 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        18,
        0,
        &v98);
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 8,
        126,
        1,
        &v98);
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 9,
        158,
        1,
        &v98);
      v8 = a2 + 40;
      goto LABEL_52;
    case 0x18:
      v22 = a3 == 12;
      goto LABEL_55;
    case 0x19:
    case 0x1D:
    case 0x22:
      v22 = a3 == 20;
      goto LABEL_55;
    case 0x1A:
      if ( a3 >= 0x10 )
      {
        goto LABEL_56;
      }
      goto LABEL_11;
    case 0x1B:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        20,
        0,
        &v98);
      v8 = a2 + 8;
      v9 = 1;
      goto LABEL_62;
    case 0x1C:
    case 0x1E:
    case 0x1F:
    case 0x20:
    case 0x21:
      v22 = a3 == 16;
LABEL_55:
      if ( !v22 )
      {
        goto LABEL_11;
      }
LABEL_56:
      v8 = a2 + 4;
      v9 = 0;
      v10 = 20;
      goto LABEL_6;
    case 0x23:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v23 = 20;
      goto LABEL_66;
    case 0x24:
    case 0x2E:
    case 0x2F:
    case 0x10E:
      v24 = a3 == 8;
      goto LABEL_68;
    case 0x25:
    case 0x119:
    case 0x11A:
      v24 = a3 == 16;
      goto LABEL_68;
    case 0x26:
      v25 = a3 == 16;
      goto LABEL_72;
    case 0x27:
      v25 = a3 == 12;
LABEL_72:
      if ( !v25 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      goto LABEL_28;
    case 0x28:
    case 0x117:
    case 0x118:
      v26 = a3 == 16;
      goto LABEL_76;
    case 0x29:
      v26 = a3 == 12;
      goto LABEL_76;
    case 0x2A:
    case 0x109:
    case 0x10C:
    case 0x113:
    case 0x114:
    case 0x11C:
      v24 = a3 == 12;
      goto LABEL_68;
    case 0x2B:
    case 0x2D:
    case 0x10F:
      if ( a3 < 0xC )
      {
        goto LABEL_11;
      }
      return v3;
    case 0x2C:
    case 0x110:
    case 0x11B:
      v24 = a3 == 28;
      goto LABEL_68;
    case 0x30:
      if ( a3 != 52 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 40;
      goto LABEL_52;
    case 0x31:
    case 0x32:
    case 0x34:
    case 0x35:
      v27 = a3 == 16;
      goto LABEL_86;
    case 0x33:
      v27 = a3 == 28;
LABEL_86:
      if ( !v27 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
      goto LABEL_88;
    case 0x36:
      v28 = a3 == 28;
      goto LABEL_91;
    case 0x37:
      v28 = a3 == 16;
LABEL_91:
      if ( !v28 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
      v10 = 23;
      goto LABEL_6;
    case 0x38:
      if ( a3 != 28 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 25;
      v9 = 0;
      goto LABEL_6;
    case 0x39:
      if ( a3 != 112 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
      goto LABEL_98;
    case 0x3A:
      if ( a3 != 24 )
      {
        goto LABEL_11;
      }
      v13 = 28;
      goto LABEL_21;
    case 0x3B:
    case 0x3C:
    case 0x3D:
    case 0x3F:
      v29 = a3 == 20;
      goto LABEL_102;
    case 0x3E:
      v29 = a3 == 16;
      goto LABEL_102;
    case 0x40:
      v29 = a3 == 36;
LABEL_102:
      if ( !v29 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
      goto LABEL_104;
    case 0x41:
      v30 = a3 == 20;
      goto LABEL_108;
    case 0x42:
    case 0x43:
    case 0x46:
    case 0x47:
      v30 = a3 == 24;
      goto LABEL_108;
    case 0x44:
      v30 = a3 == 28;
      goto LABEL_108;
    case 0x45:
      v30 = a3 == 16;
      goto LABEL_108;
    case 0x48:
      v30 = a3 == 76;
LABEL_108:
      if ( !v30 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
      goto LABEL_110;
    case 0x49:
      v31 = a3 == 28;
      goto LABEL_116;
    case 0x4A:
      v31 = a3 == 16;
LABEL_116:
      if ( !v31 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
      v10 = 32;
      goto LABEL_6;
    case 0x4B:
      v32 = a3 == 28;
      goto LABEL_120;
    case 0x4C:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v33 = 33;
      goto LABEL_124;
    case 0x4D:
      v32 = a3 == 24;
      goto LABEL_120;
    case 0x4E:
      v32 = a3 == 16;
LABEL_120:
      if ( !v32 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
      v10 = 33;
      goto LABEL_6;
    case 0x4F:
    case 0x50:
      if ( a3 >= 0x10 )
      {
        goto LABEL_128;
      }
      goto LABEL_11;
    case 0x51:
    case 0x52:
      v34 = a3 == 12;
      goto LABEL_131;
    case 0x53:
      v34 = a3 == 16;
LABEL_131:
      if ( !v34 )
      {
        goto LABEL_11;
      }
LABEL_128:
      v8 = a2 + 4;
      v9 = 0;
      goto LABEL_129;
    case 0x54:
      v35 = a3 == 12;
      goto LABEL_135;
    case 0x55:
      v35 = a3 == 92;
      goto LABEL_135;
    case 0x56:
      v35 = a3 == 20;
      goto LABEL_135;
    case 0x57:
    case 0x58:
    case 0x59:
    case 0x5A:
      v35 = a3 == 16;
LABEL_135:
      if ( !v35 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
      v10 = 36;
      goto LABEL_6;
    case 0x5B:
      if ( a3 == 32 )
      {
        goto LABEL_141;
      }
      goto LABEL_11;
    case 0x5C:
      if ( a3 < 0x10 )
      {
        goto LABEL_11;
      }
LABEL_141:
      v8 = a2 + 4;
      v9 = 0;
      v10 = 37;
      goto LABEL_6;
    case 0x5D:
    case 0x5E:
    case 0x5F:
    case 0x62:
    case 0x63:
    case 0x64:
      v36 = a3 == 16;
      goto LABEL_145;
    case 0x60:
      v36 = a3 == 28;
      goto LABEL_145;
    case 0x61:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v33 = 38;
      goto LABEL_124;
    case 0x65:
      v36 = a3 == 24;
LABEL_145:
      if ( !v36 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
      v10 = 38;
      goto LABEL_6;
    case 0x66:
    case 0x67:
    case 0x68:
    case 0x6B:
    case 0x6D:
    case 0x6E:
    case 0x6F:
    case 0x71:
    case 0x73:
      v37 = a3 == 16;
      goto LABEL_152;
    case 0x69:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v33 = 40;
      goto LABEL_124;
    case 0x6A:
    case 0x70:
      v37 = a3 == 24;
      goto LABEL_152;
    case 0x6C:
    case 0x72:
      v37 = a3 == 28;
LABEL_152:
      if ( !v37 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
      v10 = 40;
      goto LABEL_6;
    case 0x74:
      if ( a3 != 28 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
      goto LABEL_160;
    case 0x75:
      if ( a3 >= 0x10 )
      {
        goto LABEL_162;
      }
      goto LABEL_11;
    case 0x76:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        43,
        0,
        &v98);
      v8 = a2 + 8;
      v9 = 1;
      goto LABEL_166;
    case 0x77:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
LABEL_162:
      v8 = a2 + 4;
      v9 = 0;
      goto LABEL_163;
    case 0x78:
      if ( a3 < 0x14 )
      {
        goto LABEL_11;
      }
      v38 = 44;
      goto LABEL_171;
    case 0x79:
    case 0x1CC:
      if ( a3 != 28 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
      goto LABEL_177;
    case 0x7A:
      if ( a3 != 28 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 49;
      v9 = 0;
      goto LABEL_6;
    case 0x7B:
      v42 = a3 == 60;
      goto LABEL_181;
    case 0x7C:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v43 = 50;
      goto LABEL_185;
    case 0x7D:
      v42 = a3 == 36;
      goto LABEL_181;
    case 0x7E:
      v42 = a3 == 16;
      goto LABEL_181;
    case 0x7F:
      v42 = a3 == 68;
LABEL_181:
      if ( !v42 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
      v10 = 50;
      goto LABEL_6;
    case 0x80:
    case 0x84:
    case 0x85:
      v44 = a3 == 16;
      goto LABEL_191;
    case 0x81:
      v44 = a3 == 28;
      goto LABEL_191;
    case 0x82:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v45 = 53;
      goto LABEL_197;
    case 0x83:
      v44 = a3 == 24;
LABEL_191:
      if ( !v44 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
      goto LABEL_193;
    case 0x86:
      if ( a3 != 20 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        55,
        0,
        &v98);
      v8 = a2 + 12;
      goto LABEL_198;
    case 0x87:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        55,
        0,
        &v98);
      v8 = a2 + 8;
      v9 = 1;
      goto LABEL_204;
    case 0x88:
      if ( a3 != 20 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        55,
        0,
        &v98);
      v8 = a2 + 8;
      v9 = 1;
      v10 = 28;
      goto LABEL_6;
    case 0x89:
    case 0x8A:
      if ( a3 != 20 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 57;
      v9 = 0;
      goto LABEL_6;
    case 0x8B:
      if ( a3 != 24 )
      {
        goto LABEL_11;
      }
      v13 = 58;
      goto LABEL_21;
    case 0x8C:
      v46 = a3 < 0x10;
      goto LABEL_212;
    case 0x8D:
    case 0x8E:
      v46 = a3 < 0x14;
LABEL_212:
      if ( v46 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
LABEL_166:
      v10 = 58;
      goto LABEL_6;
    case 0x8F:
      if ( a3 < 0x14 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
      v10 = 59;
      goto LABEL_6;
    case 0x90:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
      goto LABEL_219;
    case 0x91:
      v47 = a3 < 0xC;
      goto LABEL_221;
    case 0x92:
      if ( a3 == 52 )
      {
        goto LABEL_222;
      }
      goto LABEL_11;
    case 0x93:
      v47 = a3 < 0x1C;
LABEL_221:
      if ( v47 )
      {
        goto LABEL_11;
      }
LABEL_222:
      v8 = a2 + 4;
      v9 = 0;
      v10 = 64;
      goto LABEL_6;
    case 0x94:
      if ( a3 != 28 )
      {
        goto LABEL_11;
      }
      v48 = 64;
      goto LABEL_228;
    case 0x95:
      if ( a3 != 24 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        64,
        0,
        &v98);
      v8 = a2 + 8;
      v9 = 1;
LABEL_177:
      v10 = 46;
      goto LABEL_6;
    case 0x96:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v49 = 65;
      goto LABEL_234;
    case 0x97:
    case 0x98:
    case 0x99:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
      goto LABEL_237;
    case 0x9A:
      if ( a3 < 0x14 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        71,
        0,
        &v98);
      v39 = *((unsigned int *)a2 + 3);
      if ( v39 > v4 - 20 )
      {
        goto LABEL_11;
      }
      v40 = 23;
      goto LABEL_173;
    case 0x9B:
    case 0x9C:
    case 0x9D:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 71;
      v9 = 0;
      goto LABEL_6;
    case 0x9E:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v49 = 71;
      goto LABEL_234;
    case 0x9F:
      v50 = a3 == 32;
      goto LABEL_246;
    case 0xA0:
      v50 = a3 == 16;
LABEL_246:
      if ( !v50 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
      v10 = 73;
      goto LABEL_6;
    case 0xA1:
      v51 = a3 == 36;
      goto LABEL_250;
    case 0xA2:
    case 0xA3:
      v51 = a3 == 16;
LABEL_250:
      if ( !v51 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
      v10 = 74;
      goto LABEL_6;
    case 0xA4:
      v52 = a3 == 20;
      goto LABEL_254;
    case 0xA5:
      v52 = a3 == 16;
LABEL_254:
      if ( !v52 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
      v10 = 75;
      goto LABEL_6;
    case 0xA6:
      v53 = a3 == 28;
      goto LABEL_258;
    case 0xA7:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v54 = 76;
      goto LABEL_262;
    case 0xA8:
      v53 = a3 == 36;
LABEL_258:
      if ( !v53 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
      v10 = 76;
      goto LABEL_6;
    case 0xA9:
      v55 = a3 == 24;
      goto LABEL_266;
    case 0xAA:
      v55 = a3 == 16;
      goto LABEL_266;
    case 0xAB:
      v55 = a3 == 28;
LABEL_266:
      if ( !v55 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
      v10 = 78;
      goto LABEL_6;
    case 0xAC:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v33 = 78;
      goto LABEL_124;
    case 0xAD:
      v56 = a3 == 68;
      goto LABEL_273;
    case 0xAE:
      v56 = a3 == 16;
      goto LABEL_273;
    case 0xAF:
      v56 = a3 == 20;
LABEL_273:
      if ( !v56 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
      v10 = 79;
      goto LABEL_6;
    case 0xB0:
      if ( a3 != 36 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        84,
        0,
        &v98);
      v8 = a2 + 24;
      goto LABEL_52;
    case 0xB1:
      v57 = a3 == 12;
      goto LABEL_280;
    case 0xB2:
      v57 = a3 == 28;
LABEL_280:
      if ( !v57 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
      v10 = 84;
      goto LABEL_6;
    case 0xB3:
      if ( a3 != 24 )
      {
        goto LABEL_11;
      }
      v13 = 85;
      goto LABEL_21;
    case 0xB4:
      v58 = a3 == 56;
      goto LABEL_286;
    case 0xB5:
      v58 = a3 == 16;
      goto LABEL_286;
    case 0xB6:
      v58 = a3 == 52;
      goto LABEL_286;
    case 0xB7:
      v58 = a3 == 24;
LABEL_286:
      if ( !v58 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
      v10 = 86;
      goto LABEL_6;
    case 0xB8:
      v59 = a3 == 28;
      goto LABEL_292;
    case 0xB9:
    case 0xBA:
    case 0xBE:
    case 0xC1:
      v59 = a3 == 16;
      goto LABEL_292;
    case 0xBB:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        87,
        0,
        &v98);
      v8 = a2 + 8;
      v9 = 1;
      v10 = 80;
      goto LABEL_6;
    case 0xBC:
      v59 = a3 == 20;
      goto LABEL_292;
    case 0xBD:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        87,
        0,
        &v98);
      v8 = a2 + 8;
      v9 = 1;
      goto LABEL_301;
    case 0xBF:
      if ( a3 >= 0x18 )
      {
        goto LABEL_293;
      }
      goto LABEL_11;
    case 0xC0:
      v59 = a3 == 24;
LABEL_292:
      if ( !v59 )
      {
        goto LABEL_11;
      }
LABEL_293:
      v8 = a2 + 4;
      v9 = 0;
      goto LABEL_294;
    case 0xC2:
    case 0xCA:
      v60 = a3 == 24;
      goto LABEL_306;
    case 0xC3:
    case 0xCD:
      v61 = a3 < 0x10;
      goto LABEL_310;
    case 0xC4:
    case 0xC6:
      v60 = a3 == 28;
      goto LABEL_306;
    case 0xC5:
      v60 = a3 == 12;
      goto LABEL_306;
    case 0xC7:
    case 0xCF:
    case 0xD1:
      v60 = a3 == 16;
      goto LABEL_306;
    case 0xC8:
    case 0xC9:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        88,
        0,
        &v98);
      v8 = a2 + 8;
      goto LABEL_317;
    case 0xCB:
      if ( a3 < 0x18 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        88,
        0,
        &v98);
      v8 = a2 + 12;
      goto LABEL_317;
    case 0xCC:
      v61 = a3 < 0xC;
LABEL_310:
      if ( !v61 )
      {
        goto LABEL_307;
      }
      goto LABEL_11;
    case 0xCE:
    case 0xD0:
      v60 = a3 == 20;
      goto LABEL_306;
    case 0xD2:
    case 0xD5:
      v60 = a3 == 32;
      goto LABEL_306;
    case 0xD3:
      v60 = a3 == 36;
LABEL_306:
      if ( !v60 )
      {
        goto LABEL_11;
      }
LABEL_307:
      v8 = a2 + 4;
      v9 = 0;
      goto LABEL_308;
    case 0xD4:
      v62 = a3 == 28;
      goto LABEL_325;
    case 0xD6:
      v62 = a3 == 36;
LABEL_325:
      if ( !v62 )
      {
        goto LABEL_11;
      }
      v63 = 88;
      goto LABEL_327;
    case 0xD7:
      if ( a3 != 24 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        89,
        0,
        &v98);
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 2,
        88,
        1,
        &v98);
      v8 = a2 + 12;
      v9 = 1;
LABEL_308:
      v10 = 88;
      goto LABEL_6;
    case 0xD8:
      v64 = a3 < 0x10;
      goto LABEL_332;
    case 0xD9:
      if ( a3 != 72 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        90,
        0,
        &v98);
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 3,
        155,
        1,
        &v98);
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 11,
        2,
        1,
        &v98);
      v8 = a2 + 48;
      goto LABEL_22;
    case 0xDA:
      v64 = a3 < 0x14;
LABEL_332:
      if ( !v64 )
      {
        goto LABEL_333;
      }
      goto LABEL_11;
    case 0xDB:
    case 0xDC:
    case 0xDD:
      v65 = a3 == 16;
      goto LABEL_338;
    case 0xDE:
    case 0xDF:
      v65 = a3 == 36;
LABEL_338:
      if ( !v65 )
      {
        goto LABEL_11;
      }
LABEL_333:
      v8 = a2 + 4;
      v9 = 0;
      v10 = 90;
      goto LABEL_6;
    case 0xE0:
    case 0xE2:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 91;
      v9 = 0;
      goto LABEL_6;
    case 0xE1:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        91,
        0,
        &v98);
      v8 = a2 + 8;
      v9 = 1;
      v10 = 55;
      goto LABEL_6;
    case 0xE3:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v66 = 91;
      goto LABEL_347;
    case 0xE4:
      if ( a3 != 20 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
LABEL_18:
      v10 = 92;
      goto LABEL_6;
    case 0xE5:
    case 0xE7:
      v67 = a3 == 36;
      goto LABEL_351;
    case 0xE6:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v43 = 94;
      goto LABEL_185;
    case 0xE8:
      v67 = a3 == 16;
      goto LABEL_351;
    case 0xE9:
      v67 = a3 == 68;
LABEL_351:
      if ( !v67 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
      v10 = 94;
      goto LABEL_6;
    case 0xEA:
      if ( a3 != 52 )
      {
        goto LABEL_11;
      }
      v33 = 96;
      goto LABEL_124;
    case 0xEB:
    case 0xEC:
      if ( a3 != 20 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 97;
      v9 = 0;
      goto LABEL_6;
    case 0xED:
    case 0xEE:
      if ( a3 != 20 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 100;
      v9 = 0;
      goto LABEL_6;
    case 0xEF:
      v68 = a3 == 76;
      goto LABEL_364;
    case 0xF0:
      v68 = a3 == 228;
      goto LABEL_364;
    case 0xF1:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v69 = 102;
      goto LABEL_369;
    case 0xF2:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v23 = 102;
LABEL_66:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        v23,
        0,
        &v98);
      v8 = a2 + 8;
      v9 = 1;
      v10 = 183;
      goto LABEL_6;
    case 0xF3:
      v68 = a3 == 16;
      goto LABEL_364;
    case 0xF4:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v70 = 102;
      goto LABEL_375;
    case 0xF5:
      v68 = a3 == 220;
LABEL_364:
      if ( !v68 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
      v10 = 102;
      goto LABEL_6;
    case 0xF6:
      if ( a3 >= 0xC )
      {
        goto LABEL_378;
      }
      goto LABEL_11;
    case 0xF7:
      if ( a3 != 32 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        103,
        0,
        &v98);
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 2,
        43,
        1,
        &v98);
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 3,
        43,
        1,
        &v98);
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 4,
        43,
        1,
        &v98);
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 5,
        43,
        1,
        &v98);
      v8 = a2 + 24;
LABEL_317:
      v9 = 1;
LABEL_163:
      v10 = 43;
      goto LABEL_6;
    case 0xF8:
      v71 = a3 == 148;
      goto LABEL_382;
    case 0xF9:
      v71 = a3 == 32;
LABEL_382:
      if ( !v71 )
      {
        goto LABEL_11;
      }
LABEL_378:
      v8 = a2 + 4;
      v9 = 0;
LABEL_301:
      v10 = 103;
      goto LABEL_6;
    case 0xFA:
      v72 = a3 == 60;
      goto LABEL_386;
    case 0xFB:
      v72 = a3 == 16;
      goto LABEL_386;
    case 0xFC:
    case 0xFD:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v45 = 105;
      goto LABEL_197;
    case 0xFE:
      if ( a3 != 36 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 106;
      v9 = 0;
      goto LABEL_6;
    case 0xFF:
    case 0x104:
      v73 = a3 == 20;
      goto LABEL_394;
    case 0x100:
      v73 = a3 == 44;
      goto LABEL_394;
    case 0x101:
    case 0x102:
    case 0x103:
      v73 = a3 == 24;
LABEL_394:
      if ( !v73 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
      v10 = 110;
      goto LABEL_6;
    case 0x105:
      v74 = a3 == 20;
      goto LABEL_399;
    case 0x106:
      v74 = a3 == 16;
LABEL_399:
      if ( !v74 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
      v10 = 111;
      goto LABEL_6;
    case 0x107:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v45 = 111;
      goto LABEL_197;
    case 0x108:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 112;
      v9 = 0;
      goto LABEL_6;
    case 0x10A:
      v24 = a3 == 128;
      goto LABEL_68;
    case 0x10B:
      v24 = a3 == 44;
      goto LABEL_68;
    case 0x10D:
      v24 = a3 == 60;
      goto LABEL_68;
    case 0x111:
      v24 = a3 == 32;
      goto LABEL_68;
    case 0x112:
      v24 = a3 == 36;
      goto LABEL_68;
    case 0x115:
      v24 = a3 == 156;
      goto LABEL_68;
    case 0x116:
      v26 = a3 == 24;
      goto LABEL_76;
    case 0x11D:
      v24 = a3 == 24;
LABEL_68:
      if ( !v24 )
      {
        goto LABEL_11;
      }
      return v3;
    case 0x11E:
      if ( a3 != 24 )
      {
        goto LABEL_11;
      }
      v13 = 113;
      goto LABEL_21;
    case 0x11F:
      if ( a3 != 20 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 114;
      v9 = 0;
      goto LABEL_6;
    case 0x120:
      if ( a3 != 28 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 115;
      v9 = 0;
      goto LABEL_6;
    case 0x121:
    case 0x123:
    case 0x127:
      if ( a3 >= 0x10 )
      {
        goto LABEL_421;
      }
      goto LABEL_11;
    case 0x122:
      if ( a3 != 24 )
      {
        goto LABEL_11;
      }
      v13 = 116;
      goto LABEL_21;
    case 0x124:
    case 0x125:
      v75 = a3 == 12;
      goto LABEL_425;
    case 0x126:
      v75 = a3 == 28;
LABEL_425:
      if ( !v75 )
      {
        goto LABEL_11;
      }
LABEL_421:
      v8 = a2 + 4;
      v9 = 0;
      v10 = 116;
      goto LABEL_6;
    case 0x128:
    case 0x12A:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v33 = 118;
      goto LABEL_124;
    case 0x129:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        118,
        0,
        &v98);
      v8 = a2 + 8;
      v9 = 1;
LABEL_88:
      v10 = 22;
      goto LABEL_6;
    case 0x12B:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v45 = 118;
      goto LABEL_197;
    case 0x12C:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 119;
      v9 = 0;
      goto LABEL_6;
    case 0x12D:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v45 = 119;
      goto LABEL_197;
    case 0x12E:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v33 = 119;
      goto LABEL_124;
    case 0x12F:
    case 0x130:
      if ( a3 >= 0x10 )
      {
        goto LABEL_441;
      }
      goto LABEL_11;
    case 0x131:
    case 0x132:
      v76 = a3 == 12;
      goto LABEL_443;
    case 0x133:
    case 0x135:
    case 0x136:
    case 0x137:
    case 0x138:
    case 0x139:
      v76 = a3 == 16;
LABEL_443:
      if ( !v76 )
      {
        goto LABEL_11;
      }
LABEL_441:
      v8 = a2 + 4;
      v9 = 0;
      v10 = 120;
      goto LABEL_6;
    case 0x134:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        120,
        0,
        &v98);
      v8 = a2 + 8;
      v9 = 1;
LABEL_129:
      v10 = 35;
      goto LABEL_6;
    case 0x13A:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 121;
      v9 = 0;
      goto LABEL_6;
    case 0x13B:
      if ( a3 >= 0x1C )
      {
        goto LABEL_451;
      }
      goto LABEL_11;
    case 0x13C:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
LABEL_451:
      v8 = a2 + 4;
      v9 = 0;
LABEL_204:
      v10 = 122;
      goto LABEL_6;
    case 0x13D:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v77 = 123;
      goto LABEL_456;
    case 0x13E:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v78 = 123;
      goto LABEL_460;
    case 0x13F:
    case 0x140:
    case 0x141:
      if ( a3 != 20 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 124;
      v9 = 0;
      goto LABEL_6;
    case 0x142:
    case 0x143:
    case 0x146:
    case 0x148:
      v79 = a3 == 16;
      goto LABEL_465;
    case 0x144:
    case 0x147:
      v79 = a3 == 20;
      goto LABEL_465;
    case 0x145:
      v79 = a3 == 48;
LABEL_465:
      if ( !v79 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
      v10 = 125;
      goto LABEL_6;
    case 0x149:
      if ( a3 != 28 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
      goto LABEL_471;
    case 0x14A:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v33 = 127;
      goto LABEL_124;
    case 0x14B:
    case 0x14F:
    case 0x150:
      v80 = a3 == 20;
      goto LABEL_475;
    case 0x14C:
      v80 = a3 == 12;
      goto LABEL_475;
    case 0x14D:
    case 0x151:
      v80 = a3 == 16;
      goto LABEL_475;
    case 0x14E:
      v80 = a3 == 28;
LABEL_475:
      if ( !v80 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 129;
      v9 = 0;
      goto LABEL_6;
    case 0x152:
      v81 = a3 == 20;
      goto LABEL_481;
    case 0x153:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v43 = 130;
LABEL_185:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        v43,
        0,
        &v98);
      v8 = a2 + 8;
      v9 = 1;
      goto LABEL_186;
    case 0x154:
      v81 = a3 == 36;
LABEL_481:
      if ( !v81 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 130;
      v9 = 0;
      goto LABEL_6;
    case 0x155:
      if ( a3 < 0x10 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 131;
      v9 = 0;
      goto LABEL_6;
    case 0x156:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v33 = 132;
      goto LABEL_124;
    case 0x157:
      if ( a3 != 12 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 132;
      v9 = 0;
      goto LABEL_6;
    case 0x158:
      v26 = a3 == 20;
      goto LABEL_76;
    case 0x159:
    case 0x15A:
      v26 = a3 == 28;
LABEL_76:
      if ( !v26 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
      goto LABEL_29;
    case 0x15B:
      if ( a3 != 20 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        133,
        0,
        &v98);
      v8 = a2 + 12;
      goto LABEL_28;
    case 0x15C:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 137;
      v9 = 0;
      goto LABEL_6;
    case 0x15D:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        144,
        0,
        &v98);
      v8 = a2 + 8;
      v9 = 1;
      v10 = 141;
      goto LABEL_6;
    case 0x15E:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        144,
        0,
        &v98);
      v8 = a2 + 8;
      v9 = 1;
      goto LABEL_502;
    case 0x15F:
      if ( a3 < 0x14 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 144;
      v9 = 0;
      goto LABEL_6;
    case 0x160:
    case 0x162:
    case 0x163:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 151;
      v9 = 0;
      goto LABEL_6;
    case 0x161:
      if ( a3 != 32 )
      {
        goto LABEL_11;
      }
      v14 = 151;
      goto LABEL_27;
    case 0x164:
      if ( a3 < 0x14 )
      {
        goto LABEL_11;
      }
      v38 = 154;
LABEL_171:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        v38,
        0,
        &v98);
      v39 = *((unsigned int *)a2 + 3);
      if ( v39 > v4 - 20 )
      {
        goto LABEL_11;
      }
      v40 = 177;
      goto LABEL_173;
    case 0x165:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v78 = 154;
LABEL_460:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        v78,
        0,
        &v98);
      v8 = a2 + 8;
      v9 = 1;
      goto LABEL_461;
    case 0x166:
      if ( a3 >= 0x14 )
      {
        goto LABEL_514;
      }
      goto LABEL_11;
    case 0x167:
      if ( a3 != 24 )
      {
        goto LABEL_11;
      }
      v13 = 157;
LABEL_21:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        v13,
        0,
        &v98);
      v8 = a2 + 8;
LABEL_22:
      v9 = 1;
      goto LABEL_23;
    case 0x168:
      if ( a3 != 20 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 158;
      v9 = 0;
      goto LABEL_6;
    case 0x169:
      if ( a3 != 76 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 160;
      v9 = 0;
      goto LABEL_6;
    case 0x16A:
      if ( a3 != 28 )
      {
        goto LABEL_11;
      }
      v33 = 160;
      goto LABEL_124;
    case 0x16B:
    case 0x16E:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v45 = 163;
      goto LABEL_197;
    case 0x16C:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v77 = 163;
      goto LABEL_456;
    case 0x16D:
    case 0x170:
    case 0x171:
    case 0x173:
      v82 = a3 == 16;
      goto LABEL_528;
    case 0x16F:
      if ( a3 >= 0x14 )
      {
        goto LABEL_529;
      }
      goto LABEL_11;
    case 0x172:
      v82 = a3 == 28;
LABEL_528:
      if ( !v82 )
      {
        goto LABEL_11;
      }
LABEL_529:
      v8 = a2 + 4;
      v10 = 163;
      v9 = 0;
      goto LABEL_6;
    case 0x174:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v45 = 164;
      goto LABEL_197;
    case 0x175:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v66 = 164;
LABEL_347:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        v66,
        0,
        &v98);
      v8 = a2 + 8;
      v9 = 1;
LABEL_193:
      v10 = 53;
      goto LABEL_6;
    case 0x176:
    case 0x177:
    case 0x178:
    case 0x179:
    case 0x17A:
    case 0x17D:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 167;
      v9 = 0;
      goto LABEL_6;
    case 0x17B:
      if ( a3 != 52 )
      {
        goto LABEL_11;
      }
      v14 = 167;
      goto LABEL_27;
    case 0x17C:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v49 = 167;
      goto LABEL_234;
    case 0x17E:
      if ( a3 >= 0x14 )
      {
        goto LABEL_544;
      }
      goto LABEL_11;
    case 0x17F:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v49 = 177;
LABEL_234:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        v49,
        0,
        &v98);
      v8 = a2 + 8;
      v9 = 1;
LABEL_104:
      v10 = 29;
      goto LABEL_6;
    case 0x180:
    case 0x183:
    case 0x184:
      v83 = a3 == 16;
      goto LABEL_548;
    case 0x181:
    case 0x182:
      v83 = a3 == 20;
LABEL_548:
      if ( !v83 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
LABEL_461:
      v10 = 178;
      goto LABEL_6;
    case 0x185:
      v84 = a3 == 60;
      goto LABEL_552;
    case 0x186:
      v84 = a3 == 28;
LABEL_552:
      if ( !v84 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 179;
      v9 = 0;
      goto LABEL_6;
    case 0x187:
    case 0x188:
    case 0x197:
    case 0x1A3:
      if ( a3 >= 0x10 )
      {
        goto LABEL_556;
      }
      goto LABEL_11;
    case 0x189:
    case 0x18D:
      v85 = a3 == 12;
      goto LABEL_558;
    case 0x18A:
    case 0x18C:
    case 0x18F:
    case 0x198:
    case 0x19C:
    case 0x19D:
    case 0x19E:
    case 0x19F:
    case 0x1A8:
      v85 = a3 == 16;
      goto LABEL_558;
    case 0x18B:
      if ( a3 != 24 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        180,
        0,
        &v98);
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 2,
        180,
        1,
        &v98);
      v8 = a2 + 12;
      goto LABEL_52;
    case 0x18E:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v33 = 180;
      goto LABEL_124;
    case 0x190:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v14 = 180;
LABEL_27:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        v14,
        0,
        &v98);
      v8 = a2 + 8;
LABEL_28:
      v9 = 1;
LABEL_29:
      v10 = 133;
      goto LABEL_6;
    case 0x191:
    case 0x195:
    case 0x1A5:
    case 0x1AA:
      v85 = a3 == 28;
      goto LABEL_558;
    case 0x192:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v77 = 180;
      goto LABEL_456;
    case 0x193:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v69 = 180;
LABEL_369:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        v69,
        0,
        &v98);
      v8 = a2 + 8;
      v9 = 1;
LABEL_98:
      v10 = 26;
      goto LABEL_6;
    case 0x194:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        180,
        0,
        &v98);
      v8 = a2 + 8;
      v9 = 1;
      v10 = 45;
      goto LABEL_6;
    case 0x196:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        180,
        0,
        &v98);
      v8 = a2 + 8;
      v9 = 1;
      v10 = 54;
      goto LABEL_6;
    case 0x199:
      v85 = a3 == 36;
      goto LABEL_558;
    case 0x19A:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        180,
        0,
        &v98);
      v8 = a2 + 8;
      v9 = 1;
LABEL_294:
      v10 = 87;
      goto LABEL_6;
    case 0x19B:
    case 0x1A0:
      v85 = a3 == 24;
      goto LABEL_558;
    case 0x1A1:
    case 0x1A4:
      v85 = a3 == 20;
      goto LABEL_558;
    case 0x1A2:
      v85 = a3 == 52;
LABEL_558:
      if ( !v85 )
      {
        goto LABEL_11;
      }
LABEL_556:
      v8 = a2 + 4;
      v9 = 0;
      goto LABEL_53;
    case 0x1A6:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v86 = 180;
      goto LABEL_584;
    case 0x1A7:
      if ( a3 != 20 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        180,
        0,
        &v98);
      v8 = a2 + 8;
      v9 = 1;
      v10 = 184;
      goto LABEL_6;
    case 0x1A9:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v45 = 180;
LABEL_197:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        v45,
        0,
        &v98);
      v8 = a2 + 8;
LABEL_198:
      v9 = 1;
      v10 = 17;
      goto LABEL_6;
    case 0x1AB:
      v87 = a3 == 12;
      goto LABEL_590;
    case 0x1AC:
    case 0x1AD:
    case 0x1AE:
      v87 = a3 == 20;
      goto LABEL_590;
    case 0x1AF:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v33 = 186;
      goto LABEL_124;
    case 0x1B0:
      v87 = a3 == 16;
LABEL_590:
      if ( !v87 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 186;
      v9 = 0;
      goto LABEL_6;
    case 0x1B1:
      if ( a3 != 24 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        189,
        0,
        &v98);
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 2,
        41,
        1,
        &v98);
      v8 = a2 + 12;
      goto LABEL_263;
    case 0x1C5:
      if ( a3 != 48 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 1;
      v9 = 0;
      goto LABEL_6;
    case 0x1C6:
      if ( a3 != 32 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 6;
      v9 = 0;
      goto LABEL_6;
    case 0x1C7:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 14;
      v9 = 0;
      goto LABEL_6;
    case 0x1C8:
      if ( a3 != 28 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 16;
      v9 = 0;
      goto LABEL_6;
    case 0x1C9:
      if ( a3 != 100 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 24;
      v9 = 0;
      goto LABEL_6;
    case 0x1CA:
      if ( a3 != 24 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        27,
        0,
        &v98);
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 3,
        65,
        1,
        &v98);
      v8 = a2 + 16;
      goto LABEL_457;
    case 0x1CB:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 31;
      v9 = 0;
      goto LABEL_6;
    case 0x1CD:
      if ( a3 != 28 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 61;
      v9 = 0;
      goto LABEL_6;
    case 0x1CE:
      if ( a3 != 24 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 62;
      v9 = 0;
      goto LABEL_6;
    case 0x1CF:
      if ( a3 < 0x14 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        68,
        0,
        &v98);
      v39 = *((unsigned int *)a2 + 2);
      if ( v39 > v4 - 20 )
      {
        goto LABEL_11;
      }
      v40 = 65;
LABEL_173:
      LODWORD(v39) = (unsigned int)v39 >> 2;
      v41 = a2 + 16;
      goto LABEL_174;
    case 0x1D0:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 81;
      v9 = 0;
      goto LABEL_6;
    case 0x1D1:
      if ( a3 != 60 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 99;
      v9 = 0;
      goto LABEL_6;
    case 0x1D2:
      v72 = a3 == 12;
LABEL_386:
      if ( !v72 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
      v10 = 104;
      goto LABEL_6;
    case 0x1D3:
      if ( a3 != 36 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 107;
      v9 = 0;
      goto LABEL_6;
    case 0x1D4:
      if ( a3 != 76 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 108;
      v9 = 0;
      goto LABEL_6;
    case 0x1D5:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 136;
      v9 = 0;
      goto LABEL_6;
    case 0x1D6:
      if ( a3 != 36 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 153;
      v9 = 0;
      goto LABEL_6;
    case 0x1D7:
      if ( a3 != 28 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
LABEL_23:
      v10 = 155;
      goto LABEL_6;
    case 0x1D8:
      if ( a3 != 28 )
      {
        goto LABEL_11;
      }
LABEL_514:
      v8 = a2 + 4;
      v9 = 0;
      goto LABEL_229;
    case 0x1D9:
      if ( a3 != 20 )
      {
        goto LABEL_11;
      }
LABEL_544:
      v8 = a2 + 4;
      v10 = 169;
      v9 = 0;
      goto LABEL_6;
    case 0x1DA:
      if ( a3 != 52 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 176;
      v9 = 0;
      goto LABEL_6;
    case 0x1DB:
      if ( a3 != 40 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        182,
        0,
        &v98);
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 2,
        180,
        1,
        &v98);
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 3,
        180,
        1,
        &v98);
      v8 = a2 + 16;
      goto LABEL_263;
    case 0x1DC:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v33 = 185;
      goto LABEL_124;
    case 0x1DD:
    case 0x1DE:
      if ( a3 < 0x10 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        3,
        0,
        &v98);
      if ( *((_DWORD *)a2 + 2) != v4 - 16 )
      {
        goto LABEL_11;
      }
      v39 = (unsigned __int64)(v4 - 16) >> 2;
      v41 = a2 + 12;
      v40 = 90;
      goto LABEL_174;
    case 0x1DF:
    case 0x1E0:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 3;
      v9 = 0;
      goto LABEL_6;
    case 0x1E1:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 4;
      v9 = 0;
      goto LABEL_6;
    case 0x1E2:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v63 = 5;
LABEL_327:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        v63,
        0,
        &v98);
      v8 = a2 + 8;
      v9 = 1;
LABEL_39:
      v10 = 11;
      goto LABEL_6;
    case 0x1E3:
    case 0x1E4:
      if ( a3 < 0x10 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        5,
        0,
        &v98);
      if ( *((_DWORD *)a2 + 2) != v4 - 16 )
      {
        goto LABEL_11;
      }
      v39 = (unsigned __int64)(v4 - 16) >> 2;
      v41 = a2 + 12;
      v40 = 11;
      goto LABEL_174;
    case 0x1E5:
    case 0x1E6:
      if ( a3 != 20 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 5;
      v9 = 0;
      goto LABEL_6;
    case 0x1E7:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v88 = 7;
      goto LABEL_660;
    case 0x1E8:
    case 0x1E9:
      if ( a3 < 0x10 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        7,
        0,
        &v98);
      if ( *((_DWORD *)a2 + 2) != v4 - 16 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandleArray(
        this,
        (_DWORD *)a2 + 3,
        (unsigned __int64)(v4 - 16) >> 2,
        8,
        1,
        &v98);
      goto LABEL_7;
    case 0x1EA:
    case 0x1EB:
      if ( a3 == 16 )
      {
        goto LABEL_665;
      }
      goto LABEL_11;
    case 0x1EC:
    case 0x1ED:
    case 0x1EE:
    case 0x1EF:
      if ( a3 < 0x10 )
      {
        goto LABEL_11;
      }
LABEL_665:
      v8 = a2 + 4;
      v9 = 0;
      v10 = 8;
      goto LABEL_6;
    case 0x1F0:
    case 0x1F6:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v33 = 19;
      goto LABEL_124;
    case 0x1F1:
    case 0x1F4:
    case 0x1F5:
    case 0x1FA:
      v89 = a3 == 16;
      goto LABEL_671;
    case 0x1F2:
    case 0x1F9:
      v89 = a3 == 20;
LABEL_671:
      if ( v89 )
      {
        goto LABEL_672;
      }
      goto LABEL_11;
    case 0x1F3:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v86 = 19;
      goto LABEL_584;
    case 0x1F7:
    case 0x1F8:
      if ( a3 < 0x10 )
      {
        goto LABEL_11;
      }
LABEL_672:
      v8 = a2 + 4;
      v9 = 0;
LABEL_62:
      v10 = 19;
      goto LABEL_6;
    case 0x1FB:
    case 0x1FC:
      if ( a3 < 0x10 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
      v10 = 34;
      goto LABEL_6;
    case 0x1FD:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v54 = 34;
      goto LABEL_262;
    case 0x1FE:
    case 0x1FF:
    case 0x202:
      v90 = a3 == 20;
      goto LABEL_683;
    case 0x200:
    case 0x201:
      v90 = a3 == 16;
LABEL_683:
      if ( !v90 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
      v10 = 48;
      goto LABEL_6;
    case 0x203:
      v91 = a3 == 28;
      goto LABEL_687;
    case 0x204:
      v91 = a3 == 20;
LABEL_687:
      if ( !v91 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
      v10 = 51;
      goto LABEL_6;
    case 0x205:
      if ( a3 != 20 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
LABEL_186:
      v10 = 52;
      goto LABEL_6;
    case 0x206:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v33 = 52;
      goto LABEL_124;
    case 0x207:
    case 0x208:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 56;
      v9 = 0;
      goto LABEL_6;
    case 0x209:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v86 = 56;
LABEL_584:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        v86,
        0,
        &v98);
      v8 = a2 + 8;
      v9 = 1;
      v10 = 171;
      goto LABEL_6;
    case 0x20A:
    case 0x20B:
      if ( a3 >= 0x10 )
      {
        goto LABEL_699;
      }
      goto LABEL_11;
    case 0x20C:
    case 0x20D:
      v92 = a3 == 16;
      goto LABEL_702;
    case 0x20E:
      v92 = a3 == 20;
      goto LABEL_702;
    case 0x20F:
      v92 = a3 == 28;
LABEL_702:
      if ( !v92 )
      {
        goto LABEL_11;
      }
LABEL_699:
      v8 = a2 + 4;
      v9 = 0;
      goto LABEL_700;
    case 0x210:
    case 0x211:
      if ( a3 < 0x10 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        67,
        0,
        &v98);
      if ( *((_DWORD *)a2 + 2) != v4 - 16 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandleArray(
        this,
        (_DWORD *)a2 + 3,
        (unsigned __int64)(v4 - 16) >> 2,
        66,
        1,
        &v98);
      goto LABEL_7;
    case 0x216:
    case 0x217:
    case 0x218:
      if ( a3 == 16 )
      {
        goto LABEL_710;
      }
      goto LABEL_11;
    case 0x219:
    case 0x21A:
      if ( a3 < 0x10 )
      {
        goto LABEL_11;
      }
LABEL_710:
      v8 = a2 + 4;
      v9 = 0;
      v10 = 72;
      goto LABEL_6;
    case 0x21B:
    case 0x21C:
    case 0x221:
    case 0x222:
    case 0x223:
    case 0x224:
    case 0x225:
    case 0x226:
    case 0x227:
      v93 = a3 == 16;
      goto LABEL_714;
    case 0x21D:
    case 0x21F:
      v93 = a3 == 28;
LABEL_714:
      if ( !v93 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
      v10 = 82;
      goto LABEL_6;
    case 0x21E:
    case 0x220:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        82,
        0,
        &v98);
      v8 = a2 + 8;
      v9 = 1;
LABEL_471:
      v10 = 126;
      goto LABEL_6;
    case 0x228:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v88 = 82;
LABEL_660:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        v88,
        0,
        &v98);
      v8 = a2 + 8;
      v9 = 1;
      v10 = 83;
      goto LABEL_6;
    case 0x229:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 93;
      v9 = 0;
      goto LABEL_6;
    case 0x22A:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        93,
        0,
        &v98);
      v8 = a2 + 8;
      v9 = 1;
LABEL_219:
      v10 = 60;
      goto LABEL_6;
    case 0x22B:
    case 0x22C:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v70 = 93;
LABEL_375:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        v70,
        0,
        &v98);
      v8 = a2 + 8;
      v9 = 1;
      v10 = 170;
      goto LABEL_6;
    case 0x22D:
    case 0x22E:
      if ( a3 != 20 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 98;
      v9 = 0;
      goto LABEL_6;
    case 0x22F:
      if ( a3 == 16 )
      {
        goto LABEL_730;
      }
      goto LABEL_11;
    case 0x230:
    case 0x231:
    case 0x232:
    case 0x233:
    case 0x234:
    case 0x235:
      if ( a3 < 0x10 )
      {
        goto LABEL_11;
      }
LABEL_730:
      v8 = a2 + 4;
      v9 = 0;
      v10 = 109;
      goto LABEL_6;
    case 0x236:
    case 0x237:
      if ( a3 < 0x10 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
      goto LABEL_735;
    case 0x238:
    case 0x239:
    case 0x23A:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 134;
      v9 = 0;
      goto LABEL_6;
    case 0x23B:
    case 0x23C:
    case 0x23D:
    case 0x23E:
    case 0x23F:
    case 0x240:
    case 0x241:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 135;
      v9 = 0;
      goto LABEL_6;
    case 0x242:
    case 0x243:
    case 0x244:
    case 0x245:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 138;
      v9 = 0;
      goto LABEL_6;
    case 0x246:
    case 0x247:
    case 0x248:
    case 0x249:
    case 0x24A:
    case 0x24B:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 139;
      v9 = 0;
      goto LABEL_6;
    case 0x24C:
    case 0x254:
    case 0x255:
    case 0x256:
    case 0x257:
    case 0x258:
    case 0x259:
    case 0x25A:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v9 = 0;
LABEL_502:
      v10 = 143;
      goto LABEL_6;
    case 0x24D:
    case 0x24E:
    case 0x24F:
    case 0x250:
    case 0x251:
    case 0x252:
    case 0x253:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        143,
        0,
        &v98);
      v8 = a2 + 8;
      v9 = 1;
      v10 = 157;
      goto LABEL_6;
    case 0x25B:
    case 0x25E:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v94 = 145;
      goto LABEL_750;
    case 0x25C:
      v95 = a3 == 28;
      goto LABEL_752;
    case 0x25D:
    case 0x25F:
      v95 = a3 == 16;
LABEL_752:
      if ( !v95 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 145;
      v9 = 0;
      goto LABEL_6;
    case 0x260:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        146,
        0,
        &v98);
      v8 = a2 + 8;
      v9 = 1;
LABEL_110:
      v10 = 30;
      goto LABEL_6;
    case 0x261:
    case 0x262:
      if ( a3 < 0x10 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        147,
        0,
        &v98);
      if ( *((_DWORD *)a2 + 2) != v4 - 16 )
      {
        goto LABEL_11;
      }
      v39 = (unsigned __int64)(v4 - 16) >> 2;
      v41 = a2 + 12;
      v40 = 147;
      goto LABEL_174;
    case 0x263:
    case 0x264:
      if ( a3 < 0x10 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        147,
        0,
        &v98);
      if ( *((_DWORD *)a2 + 2) != v4 - 16 )
      {
        goto LABEL_11;
      }
      v39 = (unsigned __int64)(v4 - 16) >> 2;
      v41 = a2 + 12;
      v40 = 140;
      goto LABEL_174;
    case 0x265:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        147,
        0,
        &v98);
      v8 = a2 + 8;
      v9 = 1;
      v10 = 146;
      goto LABEL_6;
    case 0x266:
    case 0x267:
    case 0x26A:
    case 0x26C:
    case 0x26E:
      v96 = a3 == 16;
      goto LABEL_766;
    case 0x268:
    case 0x26B:
    case 0x26D:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v94 = 149;
LABEL_750:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        v94,
        0,
        &v98);
      v8 = a2 + 8;
      v9 = 1;
      v10 = 142;
      goto LABEL_6;
    case 0x269:
      v96 = a3 == 24;
LABEL_766:
      if ( !v96 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 149;
      v9 = 0;
      goto LABEL_6;
    case 0x26F:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        152,
        0,
        &v98);
      v8 = a2 + 8;
      v9 = 1;
      v10 = 147;
      goto LABEL_6;
    case 0x270:
    case 0x271:
    case 0x272:
    case 0x273:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 159;
      v9 = 0;
      goto LABEL_6;
    case 0x274:
      if ( a3 != 28 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 162;
      v9 = 0;
      goto LABEL_6;
    case 0x275:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        165,
        0,
        &v98);
      v8 = a2 + 8;
      v9 = 1;
      v10 = 166;
      goto LABEL_6;
    case 0x276:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v54 = 168;
LABEL_262:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        v54,
        0,
        &v98);
      v8 = a2 + 8;
LABEL_263:
      v9 = 1;
LABEL_160:
      v10 = 41;
      goto LABEL_6;
    case 0x277:
    case 0x27B:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v48 = 168;
LABEL_228:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        v48,
        0,
        &v98);
      v8 = a2 + 8;
      v9 = 1;
LABEL_229:
      v10 = 156;
      goto LABEL_6;
    case 0x278:
    case 0x279:
    case 0x27A:
    case 0x27C:
    case 0x27D:
    case 0x27E:
    case 0x27F:
    case 0x280:
    case 0x281:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 168;
      v9 = 0;
      goto LABEL_6;
    case 0x282:
    case 0x283:
      if ( a3 < 0x10 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        172,
        0,
        &v98);
      if ( *((_DWORD *)a2 + 2) != v4 - 16 )
      {
        goto LABEL_11;
      }
      v39 = (unsigned __int64)(v4 - 16) >> 2;
      v41 = a2 + 12;
      v40 = 171;
      goto LABEL_174;
    case 0x284:
    case 0x285:
      if ( a3 < 0x10 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        173,
        0,
        &v98);
      if ( *((_DWORD *)a2 + 2) != v4 - 16 )
      {
        goto LABEL_11;
      }
      v39 = (unsigned __int64)(v4 - 16) >> 2;
      v41 = a2 + 12;
      v40 = 170;
      goto LABEL_174;
    case 0x286:
    case 0x287:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 174;
      v9 = 0;
      goto LABEL_6;
    case 0x288:
    case 0x289:
    case 0x28A:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 175;
      v9 = 0;
      goto LABEL_6;
    case 0x28B:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v33 = 181;
LABEL_124:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        v33,
        0,
        &v98);
      v8 = a2 + 8;
LABEL_52:
      v9 = 1;
LABEL_53:
      v10 = 180;
      goto LABEL_6;
    case 0x28C:
    case 0x28D:
      if ( a3 < 0x10 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        183,
        0,
        &v98);
      if ( *((_DWORD *)a2 + 2) != v4 - 16 )
      {
        goto LABEL_11;
      }
      v39 = (unsigned __int64)(v4 - 16) >> 2;
      v41 = a2 + 12;
      v40 = 180;
LABEL_174:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandleArray(
        this,
        v41,
        v39,
        v40,
        0,
        &v98);
      goto LABEL_7;
    case 0x28E:
    case 0x28F:
    case 0x290:
    case 0x292:
    case 0x299:
    case 0x29A:
    case 0x29B:
      v97 = a3 == 28;
      goto LABEL_801;
    case 0x291:
    case 0x293:
    case 0x29E:
    case 0x29F:
      v97 = a3 == 20;
      goto LABEL_801;
    case 0x294:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      v77 = 188;
LABEL_456:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        v77,
        0,
        &v98);
      v8 = a2 + 8;
LABEL_457:
      v9 = 1;
LABEL_237:
      v10 = 65;
      goto LABEL_6;
    case 0x295:
    case 0x296:
    case 0x297:
    case 0x298:
      v97 = a3 == 16;
LABEL_801:
      if ( !v97 )
      {
        goto LABEL_11;
      }
      v8 = a2 + 4;
      v10 = 188;
      v9 = 0;
      goto LABEL_6;
    case 0x29C:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        188,
        0,
        &v98);
      v8 = a2 + 8;
      v9 = 1;
LABEL_700:
      v10 = 63;
      goto LABEL_6;
    case 0x29D:
      if ( a3 != 16 )
      {
        goto LABEL_11;
      }
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        (_DWORD *)a2 + 1,
        188,
        0,
        &v98);
      v8 = a2 + 8;
      v9 = 1;
LABEL_735:
      v10 = 128;
LABEL_6:
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        this,
        v8,
        v10,
        v9,
        &v98);
LABEL_7:
      v3 = v98;
      break;
    default:
LABEL_11:
      v3 = -1073741811;
      break;
  }
  return v3;
}
