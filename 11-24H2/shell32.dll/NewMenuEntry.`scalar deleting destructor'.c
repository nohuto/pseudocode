/*
 * XREFs of ??_GNewMenuEntry@@QEAAPEAXI@Z
 * Callers:
 *     ??$IterateThroughOneOrMultiplePropertySets@V_lambda_9821f77c8078defda8eb326c50a5516d_@@@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBV_lambda_9821f77c8078defda8eb326c50a5516d_@@@Z
 *     ??1?$out_param_t@V?$unique_ptr@UNewMenuEntry@@U?$default_delete@UNewMenuEntry@@@wistd@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@UNewMenuEntry@@U?$default_delete@UNewMenuEntry@@@wistd@@@wistd@@QEAA@XZ
 *     ??R_lambda_21b30e13afd4e3ae17e78536ee324611_@@QEBA@XZ
 *     ??R_lambda_2f5ee9b9dd98e54f2a19cfdda89d5715_@@QEBAHPEBGPEAUNewMenuEntry@@@Z
 *     ??R_lambda_9821f77c8078defda8eb326c50a5516d_@@QEBA@PEAUIInspectable@@@Z
 *     ?CopyNewMenuEntry@StateRepoNewMenuCache@@AEAAJPEAUNewMenuEntry@@PEAPEAU2@@Z
 *     ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z
 *     ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@PEAPEAUNewMenuEntry@@@Z
 * Callees:
 *     ??1NewMenuEntry@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void **__fastcall NewMenuEntry::`scalar deleting destructor'(void **this)
{
  NewMenuEntry::~NewMenuEntry(this);
  operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
